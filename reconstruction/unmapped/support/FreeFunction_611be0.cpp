// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x611be0 Function611be0
// CI hash: 0x611be0 ?Function611be0@@YA_NPEAUState_611be0@@@Z
// Adapted bodies: none.
#include "FreeFunction_611be0.h"

// Cache a successful check and report whether the state is still pending.
bool Function611be0(State_611be0* state)
{
    if (!state->ready) {
        if (g_ready_611be0) {
            state->ready = true;
        } else {
            state->ready = Check_611be0(g_manager_611be0, Current_611be0());
            if (state->ready)
                g_ready_611be0 = true;
        }
    }
    return !state->ready;
}
