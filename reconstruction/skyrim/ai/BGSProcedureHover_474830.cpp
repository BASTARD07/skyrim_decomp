// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x474830 BGSProcedureHover::Function474830
// Adapted bodies: none
#include "BGSProcedureHover_474830.h"

// Finds a target when none is ready, and marks the step finished when there still is none.
void BGSProcedureHover::Function474830(Unlock496600* a_context)
{
    ProcedureState* state = a_context->state;
    if (!state->HasReadyTarget()) {
        Function45c070(a_context, nullptr, &state->target);
        if (!state->HasReadyTarget()) {
            a_context->Function496600();
        }
    }
}
