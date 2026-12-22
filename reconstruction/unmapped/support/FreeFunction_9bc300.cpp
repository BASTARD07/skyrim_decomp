// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9bc300 Function9bc300
// Adapted bodies: none.
#include "FreeFunction_9bc300.h"

// Set the state flags under the lock and release one level of ownership.
void Function9bc300(State_9bc300* state)
{
    Lock_9bc300* acquired;
    acquire_9bc300(&acquired, &state->lock);
    state->flags[0] = false;
    state->flags[1] = true;
    auto* held = acquired;
    if (!held)
        return;

// Order the ownership check after acquisition.
    _mm_lfence();
    if (held->owner != GetCurrentThreadId())
        return;

    if (held->depth == 1) {
        held->owner = 0;
// Publish the cleared owner before unlocking.
        _mm_mfence();
// Release only the last ownership level.
        _InterlockedCompareExchange(&held->depth, 0, 1);
    } else {
// Drop one recursive acquisition atomically.
        _InterlockedDecrement(&held->depth);
    }
}
