// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB name map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6628a0 BSTCommonScrapHeapMessageQueue_BSPackedTask_::Func7
// Adapted bodies: none
#include "BSTCommonScrapHeapMessageQueue_BSPackedTask__6628a0.h"

// Pop the head task node, copy its payload out, and release the node.
bool BSTCommonScrapHeapMessageQueue_BSPackedTask_::Func7(PackedTask6628a0* a_out)
{
    TaskNode6628a0* node = head;
    if (node) {
        *a_out = node->task;
        head = node->next;
        FreeTaskNode6628a0(heap, node);
        return true;
    }
    return false;
}
