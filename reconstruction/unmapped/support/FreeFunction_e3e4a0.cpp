// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3e4a0 Functione3e4a0
// Adapted bodies: none.
#include "FreeFunction_e3e4a0.h"

// Clear the node and release its shared resource on the last reference.
void Functione3e4a0(Node_e3e4a0** owner)
{
    auto* node = *owner;
    if (node) {
        Clear_e3e4a0(node->tail);
        auto* shared = node->shared;
        if (shared && --shared->refs == 0) {
            Destroy_e3e4a0(shared);
            g_pool_e3e4a0->table->release(g_pool_e3e4a0, shared);
        }
        g_pool_e3e4a0->table->release(g_pool_e3e4a0, node);
    }
}
