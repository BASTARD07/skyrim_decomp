// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd4c870 Functiond4c870
// Adapted bodies: none
#include "FreeFunction_d4c870.h"

// Subtracts a_delta from cur20 and passes the updated value to Slot06 when cur20 exceeds min10 and a_delta.
void Functiond4c870(Stated4c870* a_state, Targetd4c870* a_target, std::uint64_t a_delta)
{
    if (a_state->cur20 > a_state->min10 && a_state->cur20 > a_delta) {
        a_state->cur20 -= a_delta;
        a_target->Slot06(a_state->cur20);
    }
}
