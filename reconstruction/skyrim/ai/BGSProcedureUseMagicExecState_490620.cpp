// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x490620 BGSProcedureUseMagicExecState::ProcessEvent
// Adapted bodies: none
#include "BGSProcedureUseMagicExecState_490620.h"

// When the watched caster casts the watched spell while the state waits for it, counts the cast and moves the state on.
BSEventNotifyControl BGSProcedureUseMagicExecState::ProcessEvent(const TESSpellCastEvent* a_event, BSTEventSource<TESSpellCastEvent>*)
{
    RefrPointer17ebe0 caster(casterHandle);
    if (caster && spell && caster.get() == a_event->object.get() && a_event->spell == spell->formID && state == kStateWaitingForCast) {
        --pendingCasts;
        state = kStateCast;
    }
    return BSEventNotifyControl::kContinue;
}
