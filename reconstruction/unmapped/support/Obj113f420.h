// Source exposure: mixed (pinned image listing and project headers with run-time type information, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling names).
// Code origin: original reconstruction using shared tree and array operations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj113f420, Function113f420, Pair, Index, Aabb, Tree, Node, Query, Collector, Lookup, Stack, Prefetch, a_node, Resize, Overlap: GUESS(low) STANDIN; stack of node pointer pairs.
// first, second, rootA, rootB, a_first, a_second, a_collector, a_left, a_right, a_size, a_stack, capacity, doubled, a, b, stack, pending, limit, pair, leafA, leafB, l0, l1, r0, r1: GUESS(low)
// hkAabbTree, hkAabbTreeAabb, NodeLookup_113a3d0, GetNode, m_rootNode, m_nodeManager, m_volume, children, parentAndFlag, m_min, m_max, quad, kLeafFlag: from hkAabbTreeQueryUtils_113a3d0.h and its includes, labelled there
// hkInplaceArray_1138f90, hkAabbTreeQueryUtils, NodePair, TreeTreeCollector, Slot01, hkArrayUtil, hkContainerHeapAllocator, _reserve, _data, _size, _capacityAndFlags: from hkAabbTreeQueryUtils.h and its includes, labelled there
#pragma once
#include "bshavok/hkAabbTreeQueryUtils_113a3d0.h"

struct Obj113f420
{
    using Index = std::uint32_t;
    using Aabb = hkAabbTreeData::hkAabbTreeAabb;
    using Tree = hkAabbTree<Aabb, Index>;
    using Query = hkAabbTreeQueryUtils<Aabb, Index>;
    using Node = Query::Node;
    using Pair = Query::NodePair;
    using Collector = Query::TreeTreeCollector;
    using Lookup = NodeLookup_113a3d0<Aabb, Index, Node>;

    using Stack = hkInplaceArray_1138f90<Pair, 64>;

    // Start fetching the child before visiting the pair that contains it.
    static void Prefetch(const Node* a_node)
    {
        _mm_prefetch(reinterpret_cast<const char*>(a_node), _MM_HINT_NTA);  // Stream the child into cache before it is visited.
    }

    // Each pending pair can expand to four child pairs.
    static void Resize(Stack& a_stack, int a_size)
    {
        const int capacity = a_stack._capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_size) {
            const int doubled = capacity * 2;
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_stack, a_size < doubled ? doubled : a_size, sizeof(Pair));
        }
        a_stack._size = a_size;
    }

    // Only the three spatial coordinates participate.
    static bool Overlap(const Aabb& a_left, const Aabb& a_right)
    {
        const __m128 a = _mm_cmple_ps(_mm_load_ps(a_left.m_min.quad), _mm_load_ps(a_right.m_max.quad));  // Check the lower corner against the opposite upper corner.
        const __m128 b = _mm_cmple_ps(_mm_load_ps(a_right.m_min.quad), _mm_load_ps(a_left.m_max.quad));  // Test the reverse separation on the same axes.
        return (_mm_movemask_ps(_mm_and_ps(a, b)) & 7) == 7;  // The fourth lane is not a spatial axis.
    }

    static int Function113f420(const Tree& a_first, const Tree& a_second, Collector* a_collector);
};
