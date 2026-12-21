// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd762c0 Functiond762c0
// Adapted bodies: none
#include "FreeFunction_d762c0.h"

// Decrements the node refcount and, on reaching zero, cleans up its inner member and releases payload and node.
void Functiond762c0(Node_d762c0* a_node)
{
    // Decrement intrusive reference count atomically.
    if (_InterlockedDecrement(&a_node->refCount) == 0 && a_node != nullptr) {
        a_node->inner.Cleanup();
        g_heap_d762c0->Release(a_node->payload);
        g_heap_d762c0->Release(a_node);
    }
}
