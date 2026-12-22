// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1305310 Function1305310
// Adapted bodies: none.
#include "FreeFunction_1305310.h"

// Read the value under the state lock, returning zero for an absent state.
unsigned Function1305310(Owner_1305310* owner)
{
    State_1305310* state = owner->state;
    if (state) {
        Guard_1305310 guard(state->lock);
        return state->value;
    }
    return 0;
}
