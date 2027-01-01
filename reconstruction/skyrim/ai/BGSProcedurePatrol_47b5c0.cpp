// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x47b5c0 BGSProcedurePatrol::AtRefLow
// Adapted bodies: BGSProcedurePatrol::AtRefLow from the sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_f2.cpp:593
// waitTime, currentTime, wait, remaining: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kSamePlaceSquared, state, handle, reference, newReference, newHandle: GUESS(low)
#include "BGSProcedurePatrol_47b5c0.h"

namespace
{
// Two points closer than this, squared, count as the same place.
constexpr float kSamePlaceSquared = 0.001f;
}

// Lets a patrol that nobody sees wait at its point, and sends it to the next one when the wait is over. Gives the time that is left.
float BGSProcedurePatrol::AtRefLow(BGSProcessContext& a_context, bool a_rideHorse, float a_elapsed) const
{
    BGSProcedurePatrolExecState& state = static_cast<BGSProcedurePatrolExecState&>(a_context.rExecState);
    if (!a_context.rParams.pActor->currentProcess) {
        return 0.0f;
    }

    ObjectRefHandle    handle = state.pPatrolData->Function7bc520();
    const ObjectRefPtr reference(handle);
    if (!reference) {
        a_context.SetNodeFailed();
        return 0.0f;
    }

    const float waitTime = reference->Function47c560();
    const float currentTime = state.pPatrolData->fCurrentTimeAtReference;
    float       wait = waitTime - currentTime;
    if (wait < 0.0f) {
        wait = 0.0f;
    }
    float remaining = a_elapsed - wait;
    if (remaining > 0.0f) {
        if (!state.pPatrolData->SetNextReferenceForPatrol(GetBoolParam(a_context, kRepeatParam), false)) {
            state.bAtRef = true;
            a_context.SetNodeSucceeded();
            return 0.0f;
        }
        const ObjectRefPtr newReference(state.pPatrolData->Function7bc520());
        if (newReference &&
            (newReference.get() == reference.get() || (reference->data.location - newReference->data.location).SqrLength() < kSamePlaceSquared)) {
            remaining = 0.0f;
        }
        const ObjectRefHandle newHandle = state.pPatrolData->Function7bc520();
        if (handle == newHandle) {
            AtReference(a_context);
            if (wait <= 0.0f) {
                remaining = 0.0f;
            }
        } else {
            StartTravelToRefLow(a_context, a_rideHorse);
        }
    } else {
        state.pPatrolData->fCurrentTimeAtReference = currentTime + a_elapsed;
    }
    return remaining;
}
