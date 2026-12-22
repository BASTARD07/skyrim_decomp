// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1308bb0 Function1308bb0
// Adapted bodies: none.
#include "FreeFunction_1308bb0.h"

// Copy the protected value into the caller's output while holding the lock.
unsigned long long* Function1308bb0(State1308bb0* state, unsigned long long* result)
{
    Guard1308bb0 guard(&state->lock);
    *result = state->value;
    return result;
}
