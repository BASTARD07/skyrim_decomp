// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fc3a0 Function12fc3a0
// Adapted bodies: none
#include "FreeFunction_12fc3a0.h"

// Returns the end pointer for a small-buffer-optimized array of 16-byte entries.
Entry12fc3a0* Function12fc3a0(SmallVec12fc3a0* a_vec)
{
    if (a_vec->data != a_vec->sentinel) {
        return &a_vec->data[a_vec->count];
    }
    return &a_vec->inlineData[a_vec->count];
}
