// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x46ef90 BGSProcedureFollow::Function46ef90
// Adapted bodies: none
#include "BGSProcedureFollow_46ef90.h"

// Returns the handle of the procedure's target, refreshing it with slot 9 first when it no longer names a live object.
BSPointerHandle BGSProcedureFollow::Function46ef90(ProcedureContext* a_context)
{
    ProcedureState* state = a_context->state;
    if (!state->target.IsValid()) {
        Slot09(a_context);
    }
    return state->target;
}
