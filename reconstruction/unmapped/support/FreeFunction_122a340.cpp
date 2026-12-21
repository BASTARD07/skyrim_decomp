// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x122a340 Function122a340
// Adapted bodies: none.
#include "FreeFunction_122a340.h"

// Check under the lock that only the second flag may be set.
bool Function122a340(State122a340* state)
{
    Guard122a340 guard(&state->lock);
    return (state->flags & ~2u) == 0;
}
