// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// 0x875400 CombatBehaviorTreeNode::init_childrens_parents_1407C8D40
// Adapted bodies: none
#include "CombatBehaviorTreeNode_875400.h"

// Copies the child count, allocates the child array for it, and for every child walks down its
// link chain to the last node and stores it in the array, pointing that node back at this one.
void CombatBehaviorTreeNode::init_childrens_parents_1407C8D40(CombatBehaviorChildren* a_children)
{
    childCount = a_children->count;
    children = new CombatBehaviorTreeNode*[childCount];
    for (std::uint32_t i = 0; i < childCount; ++i)
    {
        CombatBehaviorTreeNode* node = a_children->list[i];
        while (node->link10)
        {
            node = node->link10;
        }
        children[i] = node;
        children[i]->link10 = this;
    }
}
