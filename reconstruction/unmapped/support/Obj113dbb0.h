// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, run-time type information and sibling declarations).
// Code origin: adapted from unmapped/support/Obj113ec70 (MIT) for quantized bounds.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj113dbb0, Function113dbb0, Pair, Index, Aabb, Tree, Node, Query, Collector, Lookup, Stack, Prefetch, a_node, Resize, Overlap: GUESS(low) STANDIN; stack of node pointer pairs.
// first, second, rootA, rootB, a_first, a_second, a_collector, a_left, a_right, a_size, a_stack, capacity, doubled, a, b, stack, pending, limit, pair, leafA, leafB, l0, l1, r0, r1, x, y, z: GUESS(low)
// hkAabbTree, hkAabbTreeAabb16, NodeLookup_113a3d0, GetNode, m_rootNode, m_nodeManager, m_volume, children, parentAndFlag, m_min, m_max, kLeafFlag: from hkAabbTreeQueryUtils_113a3d0.h and its includes, labelled there
// hkInplaceArray_1138f90, hkAabbTreeQueryUtils, NodePair, TreeTreeCollector, Slot01, hkArrayUtil, hkContainerHeapAllocator, _reserve, _data, _size, _capacityAndFlags: from hkAabbTreeQueryUtils.h and its includes, labelled there
#pragma once
#include "bshavok/hkAabbTreeQueryUtils_113a3d0.h"

struct Obj113dbb0
{
    using Index = std::uint16_t;
    using Aabb = hkAabbTreeData::hkAabbTreeAabb16;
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

    // Quantized bounds overlap when neither box ends before the other starts on any axis.
    static bool Overlap(const Aabb& a_left, const Aabb& a_right)
    {
        const int x = a_left.m_min[0] <= a_right.m_max[0] && a_right.m_min[0] <= a_left.m_max[0];
        const int y = a_left.m_min[1] <= a_right.m_max[1] && a_right.m_min[1] <= a_left.m_max[1];
        const int z = a_left.m_min[2] <= a_right.m_max[2] && a_right.m_min[2] <= a_left.m_max[2];
        return x && y && z;
    }

    static int Function113dbb0(const Tree& a_first, const Tree& a_second, Collector* a_collector);
};
