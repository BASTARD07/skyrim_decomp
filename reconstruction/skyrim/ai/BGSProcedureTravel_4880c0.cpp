// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4880c0 BGSProcedureTravel::Func9_1404263D0
// CI hash: 0x4880c0 ?Func9_1404263D0@BGSProcedureTravel@@QEAAXPEAUProcedureContext4880c0@@@Z
// Adapted bodies: none
#include "BGSProcedureTravel_4880c0.h"

// Returns when the target answers ready; otherwise stores a new lookup and the flag bit of the entry (set when absent).
void BGSProcedureTravel::Func9_1404263D0(ProcedureContext4880c0* a_context)
{
    ProcedureState4880c0* state = a_context->state;
    if (state->target && state->target->Slot18()) {
        return;
    }
    state->unk10 = Function45c070(a_context, nullptr, &state->target);
    void* ownerValue = a_context->owner->unk10;
    const LookupResult4880c0* entry = unk08.Function45c380(kLookupKind, ownerValue);
    state->flag22 = entry ? (entry->flags & kLookupFlagMask) != 0 : true;
}
