// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x51c6c0 Function51c6c0
// Adapted bodies: none.
#include "FreeFunction_51c6c0.h"

// Require an enabled root and four ready children while unblocked.
bool Function51c6c0(const State51c6c0* state)
{
    const auto* root = state->root;
    if (!root->HasFlag51c6c0(2))
        return false;

    for (unsigned i = 0; i < 4; ++i) {
// NOTE: An enabled root must have child storage for all four entries.
        const auto* child = root->children ? &root->children[i] : nullptr;
        if (!child->HasFlag51c6c0(1))
            return false;
    }
    if (state->blocked)
        return false;
    return true;
}
