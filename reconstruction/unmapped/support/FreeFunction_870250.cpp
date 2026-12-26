// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x870250 Function870250
#include "FreeFunction_870250.h"

// Spawns child combat threads for the current node, adds them to the controller, and marks the current thread waiting.
void Function870250(ThreadArray_870250* a_threads)
{
    Node_870250* node = g_currentThread_870250->currentNode;
    a_threads->ReserveAdditional(node->childCount);

    for (std::uint32_t i = 0; i < node->childCount; ++i) {
        Thread_870250* child = CreateThread_870250(a_threads, i, 0u);
        Thread_870250** slot;
        if (a_threads->AddSlot(slot)) {
            ::new (slot) Thread_870250*(child);
        }
    }

    Thread_870250* current = g_currentThread_870250;
    current->controller->AddThreads(*a_threads);
    current->flags |= 1u;
}
