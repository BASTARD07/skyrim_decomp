// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x118ea90 Function118ea90
// Adapted bodies: none.
#include "FreeFunction_118ea90.h"

// Release both resources and clear the cached pointers before changing mode.
void Function118ea90(State118ea90* state, unsigned char mode)
{
    state->first.Reset118ea90();
    state->second.Reset118ea90();
    state->current = nullptr;
    state->pending = nullptr;
    state->mode = mode;
}
