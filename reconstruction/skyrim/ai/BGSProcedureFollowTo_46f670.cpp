// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x46f670 BGSProcedureFollowTo::Function46f670
// Adapted bodies: none
#include "BGSProcedureFollowTo_46f670.h"

// Returns the handle of the procedure's target, refreshing it with slot 9 first when it no longer names a live object.
BSPointerHandle BGSProcedureFollowTo::Function46f670(ProcedureContext* a_context)
{
    ProcedureState* state = a_context->state;
    if (!state->target.IsValid()) {
        Slot09(a_context);
    }
    return state->target;
}
