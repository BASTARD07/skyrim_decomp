// Source exposure: mixed (the pinned image listing and, through the included headers, run-time type information, CommonLibSSE-NG declarations and helpers, CrashLogger PDB and sibling names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x112db10 Obj112db10::Function112db10
// Adapted bodies: none
// CI hash: 0x112db10 ?Function112db10@Obj112db10@@QEAAHPEAUNode@1@PEAVSplitState@@1@Z
#include "Obj112db10.h"

// Build descendants before the branch, retrying at shallower levels while the budget allows.
int Obj112db10::Function112db10(Node* a_node, SplitState* a_parent, SplitState* a_state)
{
    if (a_node->isBuilt) {
        return 3;
    }

    // The retry and each child use the same scratch state at different times.
    SplitState next;
    if (a_state->level <= maxLevel && a_state->level % interval == 0 && !a_state->isLeaf) {
        a_state->isLeaf = true;
        int result = -1;
        const int saved = maxLevel;
        while (!a_node->isBuilt) {
            const int position = stream->used;
            next = *a_state;
            result = Function112db10(a_node, a_parent, &next);
            if (count > budget) {
                break;
            }
            if (position == stream->used) {
                if (maxLevel < 0) {
                    break;
                }
                maxLevel -= interval;
            }
        }
        maxLevel = saved;
        a_state->isLeaf = false;
        return result;
    }

    if (a_node->leaf) {
        Prepare(a_node);
        if (!Accept(a_node, *a_state)) {
            return -1;
        }
        return BuildLeaf(a_node, a_parent, a_state);
    }

    BranchInfo input;
    input.enabled = false;
    input.val0 = -1;
    Adjust(a_node, a_parent, a_state, input);
    int costs[2];
    costs[0] = -1;
    Node* child = a_node->right;
    if (child) {
        SplitChild(next, *a_state, *child, quantization);
        costs[0] = Function112db10(child, a_state, &next);
        if (costs[0] >= 0) {
            Finish(child);
        }
    }

    child = a_node->left;
    if (!child) {
        return -1;
    }
    SplitChild(next, *a_state, *child, quantization);
    costs[1] = Function112db10(child, a_state, &next);
    if (costs[1] < 0) {
        return -1;
    }
    Finish(child);
    if (costs[0] < 0 || !Accept(a_node, *a_state)) {
        return -1;
    }

    ++count;
    return WriteBranch(a_node, a_parent, a_state, input) + costs[1] + costs[0];
}
