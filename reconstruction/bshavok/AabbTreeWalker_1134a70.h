// Source exposure: mixed (pinned image listing, run-time type information, community declarations, CrashLogger PDB names, sibling symbol names and Fallout 4 sibling code through hkArrayOps.h).
// Code origin: traversal adapted from this project's 16-bit walkers with shared node and array types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AabbTreeWalker_1134a70, Tree, Node, Get, Walk, CollectNodes, a_pool, a_index, a_branches, a_leaves, stack, index, left, right, node, sibling: GUESS(low) STANDIN; operations on trees with 32-bit node indices.
// hkAabbTree, hkAabbTreeAabb16, hkAabbTreeAabb, NodeManager, parentAndFlag, next, children: from hkAabbTree_11370b0.h, labelled there.
// NodeStack, Back, PopBack, PushBack: from AabbTreeWalker_1134920.h, labelled there.
// hkArrayOps, hkHeapArray, hkArray: from hkArrayOps.h and its includes, labelled there.
#pragma once

#include "hkAabbTree_11370b0.h"
#include "AabbTreeWalker_1134920.h"
#include "hkArrayOps.h"

// The same stack walks for quantized and full precision boxes.
template <class Aabb>
struct AabbTreeWalker_1134a70 : hkAabbTree<Aabb, std::uint32_t>
{
    using Tree = hkAabbTree<Aabb, std::uint32_t>;
    using Node = typename Tree::Node;

    // noinline: both walks call the lookup at 0x1135e50 for compact nodes and 0x1135e90 for full nodes.
    static __declspec(noinline) Node* Get(typename Tree::NodeManager& a_pool, std::int32_t a_index)
    {
        return &a_pool.m_nodes._data[a_index];
    }

    void Walk(Node* node);
    void CollectNodes(std::uint32_t a_index, hkArray<std::uint32_t>* a_branches, hkArray<std::uint32_t>* a_leaves);
};
