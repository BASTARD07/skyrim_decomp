// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header
// SPDX-License-Identifier: CC0-1.0
// 0x12ff3f0 Function12ff3f0
// Adapted bodies: none
#include "FreeFunction_12ff3f0.h"

// Recursively erases the subtree rooted at node by descending right subtrees and walking left.
void Function12ff3f0(void* self, TreeNode12ff3f0* node)
{
    TreeNode12ff3f0* next = node;
    while (!next->isNil) {
        Function12ff3f0(self, next->right);
        next = next->left;
        FreeNodeNoexcept12ff3f0(node);
        node = next;
    }
}
