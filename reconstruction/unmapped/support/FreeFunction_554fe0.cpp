// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x554fe0 Function554fe0
// Adapted bodies: none.
#include "FreeFunction_554fe0.h"

#include <intrin.h>

// Claims a_node->queued2C8 atomically from 0 to 1 and submits a_node to g_manager554fe0->queueB0.
void Function554fe0(Node554fe0* a_node)
{
    if (a_node->queued2C8 == 0) {
        // Atomically transition queued2C8 from 0 to 1 once.
        if (_InterlockedCompareExchange(&a_node->queued2C8, 1, 0) == 0) {
            Submit1951D0(g_manager554fe0->queueB0, a_node);
        }
    }
}
