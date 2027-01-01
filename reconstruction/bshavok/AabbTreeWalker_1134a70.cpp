// Source exposure: mixed (pinned image listing, run-time type information, community declarations, CrashLogger PDB names, sibling symbol names and Fallout 4 sibling code through hkArrayOps.h).
// Code origin: traversal adapted from this project's 16-bit walkers with shared node and array types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1134a70 AabbTreeWalker_1134a70<hkAabbTreeData::hkAabbTreeAabb16>::Walk
// CI hash: 0x1134a70 ?Walk@?$AabbTreeWalker_1134a70@UhkAabbTreeAabb16@hkAabbTreeData@@@@QEAAXPEBUNode@?$hkAabbTree@UhkAabbTreeAabb16@hkAabbTreeData@@I@@@Z
// 0x1134cf0 AabbTreeWalker_1134a70<hkAabbTreeData::hkAabbTreeAabb>::Walk
// CI hash: 0x1134cf0 ?Walk@?$AabbTreeWalker_1134a70@UhkAabbTreeAabb@hkAabbTreeData@@@@QEAAXPEBUNode@?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@I@@@Z
// 0x11351a0 AabbTreeWalker_1134a70<hkAabbTreeData::hkAabbTreeAabb16>::CollectNodes
// CI hash: 0x11351a0 ?CollectNodes@?$AabbTreeWalker_1134a70@UhkAabbTreeAabb16@hkAabbTreeData@@@@QEAAXIPEAU?$hkArray@I@@0@Z
// 0x1135590 AabbTreeWalker_1134a70<hkAabbTreeData::hkAabbTreeAabb>::CollectNodes
// CI hash: 0x1135590 ?CollectNodes@?$AabbTreeWalker_1134a70@UhkAabbTreeAabb@hkAabbTreeData@@@@QEAAXIPEAU?$hkArray@I@@0@Z
// Adapted bodies: Walk from bshavok/AabbTreeWalker_1134920.cpp (CC0-1.0), CollectNodes from bshavok/BoundsTree16_1135390.cpp (MIT).
#include "AabbTreeWalker_1134a70.h"

// Walk down first children and defer their siblings on a local stack.
template <class Aabb>
void AabbTreeWalker_1134a70<Aabb>::Walk(const Node* node)
{
    if (!node) {
        return;
    }
    NodeStack<const Node> stack;
    for (;;) {
        if (node->parentAndFlag & Tree::kLeafFlag) {
            if (stack.size == 0) {
                break;
            }
            node = stack.Back();
            stack.PopBack();
        } else {
            node = Lookup::GetNode(this->m_nodeManager, node->children[0]);
            // The first child's successor is the other child of the same parent.
            const Node* sibling = Lookup::GetNext(this->m_nodeManager, node->next);
            stack.PushBack(sibling);
        }
    }
}

// Walks the subtree below a node with a stack of its own, and lists the leaves and the other nodes apart.
template <class Aabb>
void AabbTreeWalker_1134a70<Aabb>::CollectNodes(std::uint32_t a_index, hkArray<std::uint32_t>* a_branches, hkArray<std::uint32_t>* a_leaves)
{
    if (a_index != Tree::kNoNode) {
        hkHeapArray<std::uint32_t> stack;
        hkArrayOps::PushBack(stack, a_index);
        while (stack._size != 0) {
            const std::uint32_t index = (stack._data + stack._size)[-1];
            --stack._size;
            const Node* node = Lookup::GetNode(this->m_nodeManager, index);
            if ((node->parentAndFlag & Tree::kLeafFlag) != 0) {
                if (a_leaves) {
                    hkArrayOps::PushBack(*a_leaves, index);
                }
            } else {
                const std::uint32_t left = node->children[0];
                hkArrayOps::PushBack(stack, left);
                const std::uint32_t right = node->children[1];
                hkArrayOps::PushBack(stack, right);
                if (a_branches) {
                    hkArrayOps::PushBack(*a_branches, index);
                }
            }
        }
        stack.ClearAndDeallocate();
    }
}

template void AabbTreeWalker_1134a70<hkAabbTreeData::hkAabbTreeAabb16>::Walk(const Node*);
template void AabbTreeWalker_1134a70<hkAabbTreeData::hkAabbTreeAabb>::Walk(const Node*);
template void AabbTreeWalker_1134a70<hkAabbTreeData::hkAabbTreeAabb16>::CollectNodes(std::uint32_t, hkArray<std::uint32_t>*, hkArray<std::uint32_t>*);
template void AabbTreeWalker_1134a70<hkAabbTreeData::hkAabbTreeAabb>::CollectNodes(std::uint32_t, hkArray<std::uint32_t>*, hkArray<std::uint32_t>*);
