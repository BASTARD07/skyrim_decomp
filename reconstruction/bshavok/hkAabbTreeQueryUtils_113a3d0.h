// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: CrashLogger PDB names and layout, CommonLibSSE-NG declarations, sibling-build symbol names; bshavok/hkAabbTree_11370b0.h and bshavok/hkAabbTreeQueryUtils.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbTreeRayCaster_113a3d0, NodeLookup_113a3d0, CastRay, GetNode, Lookup, GetNext, a_index, a_pool: GUESS(low) STANDIN
// CastWorldRay, CastBox, Sweep, start, end, halfExtents, a_sweep, a_margin, a_hits, a_limit, g_unitFraction1829440: GUESS(low) STANDIN; sweep input, margin and optional leaf buffer.
// offsetMin, offsetMax, scale: GUESS(low); as in bshavok/hkAabbTree16_1138490.h, which has 32-bit node numbers
// inverseScale: GUESS(low); as in bshavok/hkAabbTree_1130b80.h, which has another hkVector4 and only declares the node
// Vector_113a3d0, quad, SetMin, SetMax, GetMinYZ, GetMaxYZ, Broadcast, Lane, a_value, a_left, a_right, result: GUESS(low) STANDIN; a vector kept in a register, which the hkVector4 of the included headers is not
// g_zero19ba670: GUESS(low); as in hkgpMesh_1141ea0.h
// g_ones19ba680: GUESS(low); as in hkAabbTree_1130b80.h
// g_largestVector1a98810, a_tree, a_from, a_to, a_collector, a_largestFraction: GUESS(low)
// hkAabbTreeQueryUtils, Collector, Slot01, Node: from bshavok/hkAabbTreeQueryUtils.h, labelled there; Node is only declared there
// hkAabbTree, hkAabbTreeAabb16, NodeManager, m_rootNode, m_nodeManager, m_nodes, m_volume, m_min, m_max, children, parentAndFlag, next, kLeafFlag, kNoNode: from bshavok/hkAabbTree_11370b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkAabbTreeQueryUtils.h"
#include "hkAabbTree_11370b0.h"

extern const __m128 g_unitFraction1829440;  // 0x1829440, initial fraction of the segment
extern const __m128 g_zero19ba670;           // external: 0x19ba670, four zeros
extern const __m128 g_ones19ba680;           // data at 0x19ba680, four times 1
extern const __m128 g_largestVector1a98810;  // data at 0x1a98810, four times a number near the largest float

// A node as the queries see it: the one of the tree.
template <class Aabb, class Index>
struct hkAabbTreeQueryUtils<Aabb, Index>::Node : hkAabbTree<Aabb, Index>::Node
{
};

// Four floats in one register.
struct Vector_113a3d0
{
    Vector_113a3d0() {}
    Vector_113a3d0(const __m128& a_value) : quad(a_value) {}

    // Takes the smaller of each lane.
    void SetMin(const Vector_113a3d0& a_left, const Vector_113a3d0& a_right) { quad = _mm_min_ps(a_left.quad, a_right.quad); }

    // Takes the larger of each lane.
    void SetMax(const Vector_113a3d0& a_left, const Vector_113a3d0& a_right) { quad = _mm_max_ps(a_left.quad, a_right.quad); }

    // One lane in all four.
    template <int Lane>
    Vector_113a3d0 Broadcast() const
    {
        return Vector_113a3d0(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(Lane, Lane, Lane, Lane)));  // the same lane four times
    }

    // The smaller of y and z.
    Vector_113a3d0 GetMinYZ() const
    {
        Vector_113a3d0 result;
        result.SetMin(Broadcast<1>(), Broadcast<2>());
        return result;
    }

    // The larger of y and z.
    Vector_113a3d0 GetMaxYZ() const
    {
        Vector_113a3d0 result;
        result.SetMax(Broadcast<1>(), Broadcast<2>());
        return result;
    }

    __m128 quad;  // 00
};

// Read-only lookups for the tree's nodes and their query view.
template <class Aabb, class Index, class Node>
struct NodeLookup_113a3d0
{
    // noinline: separate lookups at 0x1135e30 and 0x1135e50 for compact nodes, 0x1135e70 and 0x1135e90 for full nodes.
    static __declspec(noinline) const Node* GetNode(const typename hkAabbTree<Aabb, Index>::NodeManager& a_pool, Index a_index)
    {
        return static_cast<const Node*>(&a_pool.m_nodes._data[a_index]);
    }

    // Resolve a successor link. A traversal leaving the tree has no next node.
    static const Node* GetNext(const typename hkAabbTree<Aabb, Index>::NodeManager& a_pool, Index a_index)
    {
        return a_index != hkAabbTree<Aabb, Index>::kNoNode ? GetNode(a_pool, a_index) : nullptr;
    }
};

// A tree of boxes with its grid and the function that casts a ray.
template <class Aabb, class Index>
class hkAabbTreeRayCaster_113a3d0 : public hkAabbTree<Aabb, Index>
{
public:
    typedef typename hkAabbTreeQueryUtils<Aabb, Index>::Node      Node;
    typedef typename hkAabbTreeQueryUtils<Aabb, Index>::Collector Collector;

    // Hands every leaf that a ray meets to the collector. The ray ends at a_largestFraction of the way, until the collector answers with another fraction.
    static void CastRay(const hkAabbTreeRayCaster_113a3d0* a_tree, const hkVector4& a_from, const hkVector4& a_to, Collector* a_collector, float a_largestFraction);  // compared: 0x113a3d0, 0x113a640

    // Walk full precision boxes directly in world coordinates.
    static void CastWorldRay(const hkAabbTreeRayCaster_113a3d0* a_tree, const hkVector4& a_from, const hkVector4& a_to, Collector* a_collector, float a_largestFraction);  // compared: 0x113a8b0, 0x113aa90

    // The box moves between two centers with the same half extents.
    struct Sweep
    {
        hkVector4 start;
        hkVector4 end;
        Vector_113a3d0 halfExtents;
    };

    // Count intersected leaves. The second argument is unused in both specializations.
    static int CastBox(const hkAabbTreeRayCaster_113a3d0* a_tree, const void*, const Sweep& a_sweep, Collector* a_collector,
                       float a_margin, std::uint64_t* a_hits, int a_limit);  // compared: 0x1139f00, 0x113a170

    __m128 offsetMin;     // 40, added to the lower corner of a box before it is stored
    __m128 offsetMax;     // 50, added to the upper corner
    __m128 scale;         // 60
    __m128 inverseScale;  // 70, with 1 in the fourth lane

private:
    using Lookup = NodeLookup_113a3d0<Aabb, Index, Node>;
};
static_assert(sizeof(hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>) == 0x80, "tree size");
