// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x874040 CombatBehaviorTree::CombatBehaviorTree
// Adapted bodies: none
#include "CombatBehaviorTree_874040.h"

// Assigns the node name, constructs the node array, and appends the node pointer.
CombatBehaviorTree::CombatBehaviorTree(const char* a_name, TreeNode874040* a_node)
    : NameInit(a_name, a_node),
      nodes()
{
    nodes.PushBack(a_node);
}
