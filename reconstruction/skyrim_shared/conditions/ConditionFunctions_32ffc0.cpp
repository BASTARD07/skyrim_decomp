// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32ffc0 ConditionFunctions::IsPlayerGrabbedRef
// Adapted bodies: none
#include "ConditionFunctions_32ffc0.h"

// One when the given reference is the one the player holds, else zero. Always succeeds.
bool ConditionFunctions::IsPlayerGrabbedRef(TESObjectREFR*, TESObjectREFR* a_ref, void*, double* a_result)
{
    *a_result = 0.0;
    // The lookup reads a local copy of the player's handle.
    PlayerCharacter* const player = g_player3230778;
    const ObjectRefHandle handle(player->grabbedHandle);
    ObjectRefHandlePtr grabbed(handle);
    if (a_ref && grabbed.get() == a_ref) {
        *a_result = 1.0;
    }
    return true;
}
