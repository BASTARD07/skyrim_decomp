// Near miss: 1.14% | other
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: partial reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6827e0 PlayerCharacter::Function6827e0
// Adapted bodies: none
#include "include/6827e0/PlayerCharacter_6827e0.h"

void PlayerCharacter::Function6827e0(TESObjectREFR* a_ref, void* a_object, int a_count)
{
    if (this == g_player31df300 && (g_crimeManager3230778->flags & 4) == 0) {
        return;
    }
    Actor* target = a_ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_ref) : nullptr;
    if (target != nullptr) {
        if (target->currentProcess != nullptr) {
            void* package = Function6E9A80(target);
            if (package != nullptr && *(unsigned char*)(reinterpret_cast<char*>(package) + 0x24) == 0x23) {
                return;
            }
        }
        Function6A2580(target, this);
    }
    (void)a_object;
    (void)a_count;
}
