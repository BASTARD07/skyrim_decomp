// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header
// SPDX-License-Identifier: CC0-1.0
// 0xe62ae0 Functione62ae0
// Adapted bodies: none
#include "FreeFunction_e62ae0.h"

static constexpr std::int32_t kMaxRange = 0x7FFFFFFF;
static constexpr std::int32_t kMinRange = -0x7FFFFFFF;

// Resets pointers, integer range bounds, and default float values on state.
void Functione62ae0(Statee62ae0* state)
{
    state->unk08 = 0;
    state->unk28 = 0;
    state->unk48 = 0;
    state->field50 = kMaxRange;
    state->field54 = kMinRange;
    state->field58 = 1.0f;
    state->field5C = 1.0f;
    state->field60 = 0.0f;
    state->field64 = 0;
}
