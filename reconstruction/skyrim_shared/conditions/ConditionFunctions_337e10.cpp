// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x337e10 ConditionFunctions::GetFriendHit
// Adapted bodies: none
#include "ConditionFunctions_337e10.h"

// Sets the result to the count the calling actor's extra data keeps of the player's hits on it. In console mode
// the result is printed with the player's and the actor's names. Always succeeds.
bool ConditionFunctions::GetFriendHit(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        a_result = actor->extraList.Function163df0();
        if (Script_tls_0x600) {
            PlayerCharacter* const player = g_player3230778;
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1837ea0, player->GetFullName(), actor->GetFullName(), a_result);
        }
    }
    return true;
}
