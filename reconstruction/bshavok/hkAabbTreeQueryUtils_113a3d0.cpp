// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers: CrashLogger PDB names and layout, community declarations and a location in the FO3 sibling; bshavok/hkAabbTree_1130b80.h and bshavok/hkAabbTree_1132810.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; GetReciprocal is that of the merged hkAabbTree_1130b80.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x113a3d0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::CastRay
// Adapted bodies: GetReciprocal and the lane with 1 from bshavok/hkAabbTree_1130b80.cpp (MIT)
// GetReciprocal, GetInverseDirection, GetGridPoint, a_value, a_direction, a_coordinates, estimate: GUESS(low)
// SetMin, SetMax, Broadcast, Lane, GetMinYZ, GetMaxYZ, a_result, a_left, a_right, result: GUESS(low)
// isZero, divisor, zAndOne, inverse, inverseScale, offset, from, inverseDirection, fraction, node, next, low, high, toLow, toHigh, nearest, farthest, zero, enter, leave: GUESS(low)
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
    const __m128 isZero = _mm_cmpeq_ps(g_zeroVector19ba670, a_direction);  // lane by lane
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

// The smaller of each lane.
inline void SetMin(hkVector4& a_result, const hkVector4& a_left, const hkVector4& a_right)
{
    a_result.quad = _mm_min_ps(a_left.quad, a_right.quad);  // lane by lane
}

// The larger of each lane.
inline void SetMax(hkVector4& a_result, const hkVector4& a_left, const hkVector4& a_right)
{
    a_result.quad = _mm_max_ps(a_left.quad, a_right.quad);  // lane by lane
}

// One lane in all four.
template <int Lane>
inline hkVector4 Broadcast(const hkVector4& a_value)
{
    hkVector4 result;
    result.quad = _mm_shuffle_ps(a_value.quad, a_value.quad, _MM_SHUFFLE(Lane, Lane, Lane, Lane));  // the same lane four times
    return result;
}

// The smaller of y and z.
inline hkVector4 GetMinYZ(const hkVector4& a_value)
{
    hkVector4 result;
    SetMin(result, Broadcast<1>(a_value), Broadcast<2>(a_value));
    return result;
}

// The larger of y and z.
inline hkVector4 GetMaxYZ(const hkVector4& a_value)
{
    hkVector4 result;
    SetMax(result, Broadcast<1>(a_value), Broadcast<2>(a_value));
    return result;
}

// Walks the tree from the root and skips the subtrees whose box the ray does not meet.
template <class Aabb, class Index>
void hkAabbTreeQueryUtils<Aabb, Index>::CastRay(Tree* a_tree, const hkVector4& a_from, const hkVector4& a_to, Collector* a_collector, float a_largestFraction)
{
    if (!a_tree || !a_tree->m_rootNode) {
        return;
    }

    const __m128 inverseScale = a_tree->inverseScale.quad;
    const __m128 offset = a_tree->unk40.quad;
    const __m128 from = a_from.quad;
    const __m128 inverseDirection = GetInverseDirection(_mm_sub_ps(a_to.quad, from));  // of the whole way
    __m128       fraction = _mm_set1_ps(a_largestFraction);                            // in all lanes

    const Node* node = a_tree->m_rootNode;
    for (;;) {
        hkVector4 zero;
        zero.quad = g_zeroVector19ba670;
        const __m128 high = _mm_sub_ps(_mm_mul_ps(GetGridPoint(node->m_volume.m_max), inverseScale), offset);  // from the grid to the world
        const __m128 low = _mm_sub_ps(_mm_mul_ps(GetGridPoint(node->m_volume.m_min), inverseScale), offset);   // from the grid to the world
        const Node* const next = node->next != Tree::kNoNode ? GetNodes(a_tree).GetNode(node->next) : nullptr;

        // For each axis the fractions of the way at which the ray enters and leaves the box.
        hkVector4 toLow;
        toLow.quad = _mm_mul_ps(_mm_sub_ps(low, from), inverseDirection);  // lane by lane
        hkVector4 toHigh;
        toHigh.quad = _mm_mul_ps(_mm_sub_ps(high, from), inverseDirection);  // lane by lane
        hkVector4 nearest;
        SetMin(nearest, toLow, toHigh);
        hkVector4 farthest;
        SetMax(farthest, toLow, toHigh);

        // The ray is in the box from the last entry to the first exit, and only between its own ends. The first lane holds the result.
        hkVector4 enter;
        SetMax(enter, nearest, zero);
        SetMax(enter, enter, GetMaxYZ(nearest));
        hkVector4 leave;
        leave.quad = _mm_min_ps(_mm_min_ps(farthest.quad, fraction), GetMinYZ(farthest).quad);  // the smallest of all in the first lane

        if (_mm_movemask_ps(_mm_cmplt_ps(enter.quad, leave.quad)) & 1) {  // only the first lane counts
            // Go down to the first child; its own next node leads on to the second one.
            if (!(node->parentAndFlag & Tree::kLeafFlag)) {
                node = GetNodes(a_tree).GetNode(node->children[0]);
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

template void hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::CastRay(Tree*, const hkVector4&, const hkVector4&, Collector*, float);
