// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x476b10 BGSProcedureLock::Function476b10
// Adapted bodies: none
#include "BGSProcedureLock_476b10.h"

// Runs the step at once when the target is ready; otherwise prepares it with slot 9 and runs the step if that made it ready.
void BGSProcedureLock::Function476b10(ProcedureContext* a_context)
{
    ProcedureState* state = a_context->state;
    if (!state->HasReadyTarget()) {
        Slot09(a_context);
        if (!state->HasReadyTarget()) {
            return;
        }
    }
    state->Function476fd0(a_context);
}
