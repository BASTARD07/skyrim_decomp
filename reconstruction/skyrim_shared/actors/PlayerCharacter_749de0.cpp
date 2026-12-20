// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x749de0 PlayerCharacter::Function749de0
// Adapted bodies: none
#include "PlayerCharacter_749de0.h"

// True when the actor passes the state checks, has no running procedure package and follows the tracked target.
bool PlayerCharacter::Function749de0(Character* a_actor)
{
    bool result = false;
    if (!a_actor->Function6746d0() && !a_actor->IsDead(false) &&
        !TestBit(a_actor->flags10, 11) && !GetHighBit(a_actor->unkE8) &&
        (a_actor->unkC8 & 0x1E00000) != 0xC00000) {
        std::uint32_t handle;
        if (*a_actor->currentProcess->Function6e9720(&handle) == g_3230774) {
            if (!a_actor->Function6746d0()) {
                result = true;
            }
        }
    }
    return result;
}
