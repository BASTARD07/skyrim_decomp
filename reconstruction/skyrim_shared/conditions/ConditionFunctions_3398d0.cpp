// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3398d0 ConditionFunctions::IsGreetingPlayer
// Adapted bodies: none
#include "ConditionFunctions_3398d0.h"

// One when the actor's process is greeting the player and the actor's dialogue target is the player,
// else zero. In console mode the result is also printed. Always succeeds.
bool ConditionFunctions::IsGreetingPlayer(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj) {
        Actor* const actor =
            a_thisObj->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
        if (actor && actor->currentProcess) {
            const bool greeting = actor->currentProcess->IsGreetingPlayer() &&
                                  ObjectRefHandlePtr(ObjectRefHandle(actor->dialogueItemTarget)).get() == g_player3230778;
            if (greeting) {
                a_result = 1.0;
            }
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838318, a_result);
    }
    return true;
}
