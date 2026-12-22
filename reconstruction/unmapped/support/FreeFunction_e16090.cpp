// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe16090 Functione16090
// CI hash: 0xe16090 ?Functione16090@@YA_NPEAUState_e16090@@I@Z
// Adapted bodies: none.
#include "FreeFunction_e16090.h"

// Reset counters on a mode change and require permission for mode two.
bool Functione16090(State_e16090* state, unsigned mode)
{
    if (!state->active)
        return false;
    if (mode != state->mode) {
        Reset_e16090(state);
        if (mode == 2 && (!state->gate || !state->gate->allow()))
            return false;
        state->mode = mode;
        state->counters[0] = 0;
        state->counters[1] = 0;
    }
    return true;
}
