// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a5cc0 Character::Function6a5cc0
// Adapted bodies: none
#include "Character_6a5cc0.h"

// guess: calls Function790c30 when the actor is able to act and not in a blocked flight state; returns true otherwise.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function6a5cc0(float a_arg1, float a_arg2)
{
    bool result = true;
    if (Function6878c0() && (actorState1.flyState == 0 || actorState1.flyState == 3) &&
        !(currentProcess && !currentProcess->unk137 && currentProcess->Function6ff4b0())) {
        result = Function6a5540()->Function790c30(a_arg1, a_arg2);
    }
    return result;
}
