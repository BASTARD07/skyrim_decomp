// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: CrashLogger PDB names and layout, CommonLibSSE-NG declarations, sibling-build symbol names; bshavok/hkAabbTree_11370b0.h and bshavok/hkAabbTreeQueryUtils.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; GetReciprocal is that of the merged hkAabbTree_1130b80.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x113a3d0 hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::CastRay
// 0x113a640 hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::CastRay
// 0x1139f00 hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::CastBox
// 0x113a170 hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::CastBox
// 0x113a8b0 hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::CastWorldRay
// 0x113aa90 hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::CastWorldRay
// Adapted bodies: CastBox and CastWorldRay use the traversal and slab test of CastRay in this unit (MIT).
// Adapted bodies: GetReciprocal and the lane with 1 from bshavok/hkAabbTree_1130b80.cpp (MIT)
// GetReciprocal, GetInverseDirection, GetGridPoint, a_value, a_direction, a_coordinates, estimate: GUESS(low)
// isZero, divisor, zAndOne, inverse, gridStep, offset, from, inverseDirection, fraction, node, next, low, high, toLow, toHigh, nearest, farthest, zero, enter, leave: GUESS(low)
#include "hkAabbTreeQueryUtils_113a3d0.h"

// One divided by each lane: an estimate and one Newton step.
inline __m128 GetReciprocal(const __m128& a_value)
{
    const __m128 estimate = _mm_rcp_ps(a_value);  // good to 12 bits
    // Twice the estimate minus the value times its square.
    return _mm_sub_ps(_mm_add_ps(estimate, estimate), _mm_mul_ps(_mm_mul_ps(estimate, a_value), estimate));
}

// One divided by each of the first three lanes; a very large number where the lane is zero.
inline __m128 GetInverseDirection(const __m128& a_direction)
{
    const __m128 isZero = _mm_cmpeq_ps(g_zero19ba670, a_direction);  // lane by lane
    const __m128 divisor = _mm_or_ps(_mm_and_ps(isZero, g_ones19ba680), _mm_andnot_ps(isZero, a_direction));  // 1 instead of zero
    const __m128 zAndOne = _mm_unpackhi_ps(divisor, g_ones19ba680);  // z in the first lane, 1 in the last one
    const __m128 inverse = GetReciprocal(_mm_shuffle_ps(divisor, zAndOne, _MM_SHUFFLE(3, 0, 1, 0)));  // x, y and z with 1 as the fourth lane
    return _mm_or_ps(_mm_andnot_ps(isZero, inverse), _mm_and_ps(isZero, g_largestVector1a98810));  // picks by lane
}

// Three box coordinates as a point of the grid. The boxes keep the upper 16 bits of a 31-bit coordinate.
inline __m128 GetGridPoint(const std::uint16_t (&a_coordinates)[3])
{
    return _mm_setr_ps(static_cast<float>(a_coordinates[0] << 15), static_cast<float>(a_coordinates[1] << 15), static_cast<float>(a_coordinates[2] << 15), 0.0f);  // x, y, z
}

// Walks the tree from the root and skips the subtrees whose box the ray does not meet.
template <class Aabb, class Index>
void hkAabbTreeRayCaster_113a3d0<Aabb, Index>::CastRay(const hkAabbTreeRayCaster_113a3d0* a_tree, const hkVector4& a_from, const hkVector4& a_to, Collector* a_collector, float a_largestFraction)
{
    if (!a_tree || !a_tree->m_rootNode) {
        return;
    }

    const __m128 gridStep = a_tree->inverseScale;
    const __m128 offset = a_tree->offsetMin;  // the original takes this one for both corners
    const __m128 from = _mm_load_ps(a_from.quad);                    // all lanes at once
    const __m128 inverseDirection = GetInverseDirection(_mm_sub_ps(_mm_load_ps(a_to.quad), from));  // of the whole way
    __m128       fraction = _mm_set1_ps(a_largestFraction);          // in all lanes

    const Node* node = static_cast<const Node*>(a_tree->m_rootNode);
    for (;;) {
        const Vector_113a3d0 zero(g_zero19ba670);
        const __m128 high = _mm_sub_ps(_mm_mul_ps(GetGridPoint(node->m_volume.m_max), gridStep), offset);  // from the grid to the world
        const __m128 low = _mm_sub_ps(_mm_mul_ps(GetGridPoint(node->m_volume.m_min), gridStep), offset);   // from the grid to the world
        const Node* const next = node->next != hkAabbTree<Aabb, Index>::kNoNode ? a_tree->GetNodes().GetNode(node->next) : nullptr;

        // For each axis the fractions of the way at which the ray enters and leaves the box.
        const Vector_113a3d0 toLow(_mm_mul_ps(_mm_sub_ps(low, from), inverseDirection));    // lane by lane
        const Vector_113a3d0 toHigh(_mm_mul_ps(_mm_sub_ps(high, from), inverseDirection));  // lane by lane
        Vector_113a3d0 nearest;
        nearest.SetMin(toLow, toHigh);
        Vector_113a3d0 farthest;
        farthest.SetMax(toLow, toHigh);

        // The ray is in the box from the last entry to the first exit, and only between its own ends. The first lane holds the result.
        Vector_113a3d0 enter;
        enter.SetMax(nearest, zero);
        enter.SetMax(enter, nearest.GetMaxYZ());
        Vector_113a3d0 leave;
        leave.SetMin(farthest, fraction);
        leave.SetMin(leave, farthest.GetMinYZ());

        if (_mm_movemask_ps(_mm_cmplt_ps(enter.quad, leave.quad)) & 1) {  // only the first lane counts
            // Go down to the first child; its own next node leads on to the second one.
            if (!(node->parentAndFlag & hkAabbTree<Aabb, Index>::kLeafFlag)) {
                node = a_tree->GetNodes().GetNode(node->children[0]);
                continue;
            }
            fraction = _mm_set1_ps(a_collector->Slot01(node));  // in all lanes
        }

        // Go on behind this subtree.
        node = next;
        if (!next) {
            break;
        }
    }
}

template void hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::CastRay(const hkAabbTreeRayCaster_113a3d0*, const hkVector4&, const hkVector4&, Collector*, float);
template void hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::CastRay(const hkAabbTreeRayCaster_113a3d0*, const hkVector4&, const hkVector4&, Collector*, float);

// Cast a ray through world-space boxes without grid conversion.
template <class Aabb, class Index>
void hkAabbTreeRayCaster_113a3d0<Aabb, Index>::CastWorldRay(const hkAabbTreeRayCaster_113a3d0* a_tree, const hkVector4& a_from, const hkVector4& a_to, Collector* a_collector, float a_largestFraction)
{
    if (!a_tree || !a_tree->m_rootNode) {
        return;
    }

    const __m128 from = _mm_load_ps(a_from.quad);                    // all lanes at once
    const __m128 inverseDirection = GetInverseDirection(_mm_sub_ps(_mm_load_ps(a_to.quad), from));  // of the whole way
    __m128       fraction = _mm_set1_ps(a_largestFraction);          // in all lanes

    const Node* node = static_cast<const Node*>(a_tree->m_rootNode);
    for (;;) {
        const Vector_113a3d0 zero(g_zero19ba670);
        const __m128 low = _mm_load_ps(node->m_volume.m_min.quad);  // all lower bounds
        const __m128 high = _mm_load_ps(node->m_volume.m_max.quad);  // all upper bounds
        const Node* const next = node->next != hkAabbTree<Aabb, Index>::kNoNode ? a_tree->GetNodes().GetNode(node->next) : nullptr;

        // For each axis the fractions of the way at which the ray enters and leaves the box.
        const Vector_113a3d0 toLow(_mm_mul_ps(_mm_sub_ps(low, from), inverseDirection));    // lane by lane
        const Vector_113a3d0 toHigh(_mm_mul_ps(_mm_sub_ps(high, from), inverseDirection));  // lane by lane
        Vector_113a3d0 nearest;
        nearest.SetMin(toLow, toHigh);
        Vector_113a3d0 farthest;
        farthest.SetMax(toLow, toHigh);

        // The ray is in the box from the last entry to the first exit, and only between its own ends. The first lane holds the result.
        Vector_113a3d0 enter;
        enter.SetMax(nearest, zero);
        enter.SetMax(enter, nearest.GetMaxYZ());
        Vector_113a3d0 leave;
        leave.SetMin(farthest, fraction);
        leave.SetMin(leave, farthest.GetMinYZ());

        if (_mm_movemask_ps(_mm_cmplt_ps(enter.quad, leave.quad)) & 1) {  // only the first lane counts
            // Go down to the first child; its own next node leads on to the second one.
            if (!(node->parentAndFlag & hkAabbTree<Aabb, Index>::kLeafFlag)) {
                node = a_tree->GetNodes().GetNode(node->children[0]);
                continue;
            }
            fraction = _mm_set1_ps(a_collector->Slot01(node));  // in all lanes
        }

        // Go on behind this subtree.
        node = next;
        if (!next) {
            break;
        }
    }
}

template void hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::CastWorldRay(const hkAabbTreeRayCaster_113a3d0*, const hkVector4&, const hkVector4&, Collector*, float);
template void hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::CastWorldRay(const hkAabbTreeRayCaster_113a3d0*, const hkVector4&, const hkVector4&, Collector*, float);

// Sweep the center against each box expanded by the moving half extents and margin.
template <class Aabb, class Index>
int hkAabbTreeRayCaster_113a3d0<Aabb, Index>::CastBox(const hkAabbTreeRayCaster_113a3d0* a_tree, const void*, const Sweep& a_sweep,
                                                      Collector* a_collector, float a_margin, std::uint64_t* a_hits, int a_limit)
{
    if (!a_tree) {
        return 0;
    }
    const Node* node = static_cast<const Node*>(a_tree->m_rootNode);
    if (!node) {
        return 0;
    }

    const __m128 from = _mm_load_ps(a_sweep.start.quad);  // load all three center coordinates
    const __m128 inverseDirection = GetInverseDirection(_mm_sub_ps(_mm_load_ps(a_sweep.end.quad), from));  // one displacement per axis
    __m128 extent = _mm_set1_ps(a_margin);  // same margin in each lane
    extent = _mm_add_ps(extent, a_sweep.halfExtents.quad);  // expand the three half extents together
    __m128 fraction = g_unitFraction1829440;
    int count = 0;
    for (;;) {
        const Vector_113a3d0 zero(g_zero19ba670);
        const __m128 low = _mm_sub_ps(_mm_load_ps(node->m_volume.m_min.quad), extent);  // lower each bound by its extent
        const __m128 high = _mm_add_ps(_mm_load_ps(node->m_volume.m_max.quad), extent);  // raise each bound by its extent
        const Node* const next = node->next != hkAabbTree<Aabb, Index>::kNoNode ? a_tree->GetNodes().GetNode(node->next) : nullptr;

        // For each axis the fractions of the way at which the ray enters and leaves the box.
        const Vector_113a3d0 toLow(_mm_mul_ps(_mm_sub_ps(low, from), inverseDirection));    // lane by lane
        const Vector_113a3d0 toHigh(_mm_mul_ps(_mm_sub_ps(high, from), inverseDirection));  // lane by lane
        Vector_113a3d0 nearest;
        nearest.SetMin(toLow, toHigh);
        Vector_113a3d0 farthest;
        farthest.SetMax(toLow, toHigh);

        // The ray is in the box from the last entry to the first exit, and only between its own ends. The first lane holds the result.
        Vector_113a3d0 enter;
        enter.SetMax(nearest, zero);
        enter.SetMax(enter, nearest.GetMaxYZ());
        Vector_113a3d0 leave;
        leave.SetMin(farthest, fraction);
        leave.SetMin(leave, farthest.GetMinYZ());

        if (_mm_movemask_ps(_mm_cmplt_ps(enter.quad, leave.quad)) & 1) {  // only the first lane counts
            // Go down to the first child; its own next node leads on to the second one.
            if (!(node->parentAndFlag & hkAabbTree<Aabb, Index>::kLeafFlag)) {
                node = a_tree->GetNodes().GetNode(node->children[0]);
                continue;
            }
            if (a_collector) {
                fraction = _mm_set1_ps(a_collector->Slot01(node));  // apply the new limit on every axis
            } else if (a_hits) {
                // The limit check follows the write. A hit at the limit is stored but does not increase the count.
                *a_hits++ = node->value;
                if (count >= a_limit) {
                    return count;
                }
            }
            ++count;
        }
        node = next;
        if (!node) {
            break;
        }
    }
    return count;
}

template int hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::CastBox(const hkAabbTreeRayCaster_113a3d0*, const void*, const Sweep&, Collector*, float, std::uint64_t*, int);
template int hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::CastBox(const hkAabbTreeRayCaster_113a3d0*, const void*, const Sweep&, Collector*, float, std::uint64_t*, int);
