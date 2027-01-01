// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: CrashLogger PDB names and layout, CommonLibSSE-NG declarations, sibling-build symbol names; bshavok/hkAabbTree_11370b0.h and bshavok/hkAabbTreeQueryUtils.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbTreeRayCaster_113b210, CastRays, GetNode, GetNodes, a_start, a_end, a_rays, a_collectors, a_fractions, a_index, a_lane, a_point: GUESS(low) STANDIN
// NodeLookup_113b210: GUESS(low) STANDIN; the node manager with a function that the included header does not declare
// FourVectors_113b210, lanes, SetAll, GetLargest, GetSmallest, FourRays_113b210, from, inverseDirection, activeRays, FourRanges_113b210, enter, leave: GUESS(low) STANDIN
// LaneMask_113b210, mask, GetBits, IsSet: GUESS(low) STANDIN; as hkVector4Comparison in hkpMoppBvTreeShape_b413f0.h, which brings another hkVector4
// g_laneBits, g_masks_325b810: GUESS(low); as in hkpMoppBvTreeShape_b413f0.h and hkpShape_b36930.h
// g_zero19ba670: GUESS(low); as in hkgpMesh_1141ea0.h
// low, high, toLow, toHigh, ranges, node, next, minimum, maximum, fractions, first, last, hits, i: GUESS(low)
// hkAabbTreeQueryUtils, Collector, Slot01, Node: from bshavok/hkAabbTreeQueryUtils.h, labelled there; Node is only declared there
// hkAabbTree, hkAabbTreeAabb, NodeManager, m_nodeManager, m_volume, m_min, m_max, children, parentAndFlag, next, kLeafFlag, kNoNode: from bshavok/hkAabbTree_11370b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkAabbTreeQueryUtils.h"
#include "hkAabbTree_11370b0.h"

extern const __m128       g_zero19ba670;       // external: 0x19ba670, four zeros
extern const __m128       g_masks_325b810[];   // data at 0x325b810; a mask for each choice of the four lanes
extern const std::int32_t g_laneBits[4];       // data at 0x19bee50; 1, 2, 4 and 8

// A node as the queries see it: the one of the tree.
template <class Aabb, class Index>
struct hkAabbTreeQueryUtils<Aabb, Index>::Node : hkAabbTree<Aabb, Index>::Node
{
};

// Four vectors, one coordinate to a register.
struct FourVectors_113b210
{
    // Makes all four the same point.
    void SetAll(__m128 a_point)
    {
        lanes[0] = _mm_shuffle_ps(a_point, a_point, _MM_SHUFFLE(0, 0, 0, 0));  // x four times
        lanes[1] = _mm_shuffle_ps(a_point, a_point, _MM_SHUFFLE(1, 1, 1, 1));  // y four times
        lanes[2] = _mm_shuffle_ps(a_point, a_point, _MM_SHUFFLE(2, 2, 2, 2));  // z four times
    }

    // The largest coordinate of each vector.
    __m128 GetLargest() const { return _mm_max_ps(_mm_max_ps(lanes[0], lanes[1]), lanes[2]); }

    // The smallest coordinate of each vector.
    __m128 GetSmallest() const { return _mm_min_ps(_mm_min_ps(lanes[0], lanes[1]), lanes[2]); }

    __m128 lanes[3];  // 00
};

// Four rays that are cast together.
struct FourRays_113b210
{
    FourVectors_113b210 from;              // 00
    FourVectors_113b210 inverseDirection;  // 30
    std::int32_t        activeRays;        // 60, one bit for each ray that is in use
};
static_assert(offsetof(FourRays_113b210, inverseDirection) == 0x30, "FourRays_113b210::inverseDirection offset");
static_assert(offsetof(FourRays_113b210, activeRays) == 0x60, "FourRays_113b210::activeRays offset");

// Where four rays enter and leave the three slabs of a box, as fractions of their length.
struct FourRanges_113b210
{
    FourVectors_113b210 enter;  // 00
    FourVectors_113b210 leave;  // 30
};

// A bit pattern for each of four lanes.
struct LaneMask_113b210
{
    // One bit for each lane that is set.
    std::int32_t GetBits() const { return _mm_movemask_ps(mask); }

    bool IsSet(std::int32_t a_lane) const { return (g_laneBits[a_lane] & GetBits()) != 0; }

    __m128 mask;  // 00
};

// The node manager with the function that finds a node by its number.
template <class Aabb, class Index>
class NodeLookup_113b210 : public hkAabbTree<Aabb, Index>::NodeManager
{
public:
    const typename hkAabbTreeQueryUtils<Aabb, Index>::Node* GetNode(Index a_index) const;  // callees at 0x1135e70 and 0x1135e90
};

// A tree of boxes with the function that casts four rays at once.
template <class Aabb, class Index>
class hkAabbTreeRayCaster_113b210 : public hkAabbTree<Aabb, Index>
{
public:
    typedef typename hkAabbTreeQueryUtils<Aabb, Index>::Node      Node;
    typedef typename hkAabbTreeQueryUtils<Aabb, Index>::Collector Collector;

    // Visits the nodes from a_start on and gives every leaf that a ray hits to the collector of that ray. The collector answers with the
    // new largest fraction of the ray. a_end is the node in front of which the walk stops, or null. a_fractions has the first
    // largest fraction of each ray.
    void CastRays(const Node* a_start, const Node* a_end, const FourRays_113b210& a_rays, Collector* const* a_collectors, const float* a_fractions) const;  // compared: 0x113b210, 0x113b4c0

private:
    const NodeLookup_113b210<Aabb, Index>& GetNodes() const { return static_cast<const NodeLookup_113b210<Aabb, Index>&>(this->m_nodeManager); }
};

template <class Aabb, class Index>
void hkAabbTreeRayCaster_113b210<Aabb, Index>::CastRays(const Node* a_start, const Node* a_end, const FourRays_113b210& a_rays, Collector* const* a_collectors, const float* a_fractions) const
{
    const Node* node = a_start;
    hkVector4 fractions;
    _mm_store_ps(fractions.quad, _mm_setr_ps(a_fractions[0], a_fractions[1], a_fractions[2], a_fractions[3]));  // the given floats need no alignment

    for (;;) {
        const __m128 minimum = _mm_load_ps(node->m_volume.m_min.quad);  // all lanes at once
        const __m128 maximum = _mm_load_ps(node->m_volume.m_max.quad);  // all lanes at once
        const Node* const next = node->next != hkAabbTree<Aabb, Index>::kNoNode ? GetNodes().GetNode(node->next) : nullptr;

        FourVectors_113b210 low;
        FourVectors_113b210 high;
        high.SetAll(maximum);
        low.SetAll(minimum);

        // Cut the rays with the two planes of the box on each axis.
        FourRanges_113b210 ranges;
        for (std::int32_t i = 0; i < 3; ++i) {
            const __m128 toLow = _mm_mul_ps(_mm_sub_ps(low.lanes[i], a_rays.from.lanes[i]), a_rays.inverseDirection.lanes[i]);    // fraction of the lower plane
            const __m128 toHigh = _mm_mul_ps(_mm_sub_ps(high.lanes[i], a_rays.from.lanes[i]), a_rays.inverseDirection.lanes[i]);  // fraction of the upper plane
            ranges.enter.lanes[i] = _mm_min_ps(toLow, toHigh);  // the nearer plane
            ranges.leave.lanes[i] = _mm_max_ps(toLow, toHigh);  // the farther plane
        }

        // A ray hits when it enters all slabs before it leaves one of them or ends.
        const __m128 first = _mm_max_ps(ranges.enter.GetLargest(), g_zero19ba670);                  // not before the start
        const __m128 last = _mm_min_ps(ranges.leave.GetSmallest(), _mm_load_ps(fractions.quad));  // not behind the largest fraction
        LaneMask_113b210 hits;
        hits.mask = _mm_and_ps(_mm_cmplt_ps(first, last), g_masks_325b810[a_rays.activeRays]);  // only the rays in use

        if (a_rays.activeRays & hits.GetBits()) {
            if (!(node->parentAndFlag & hkAabbTree<Aabb, Index>::kLeafFlag)) {
                node = GetNodes().GetNode(node->children[0]);
                continue;
            }
            for (std::int32_t i = 0; i < 4; ++i) {
                if (hits.IsSet(i)) {
                    fractions.quad[i] = a_collectors[i]->Slot01(node);
                }
            }
        }

        if (next == a_end) {
            break;
        }
        node = next;
    }
}
