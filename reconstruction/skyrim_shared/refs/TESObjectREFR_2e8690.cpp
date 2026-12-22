// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e8690 TESObjectREFR::GetWeightInContainer
// CI hash: 0x2e8690 ?GetWeightInContainer@TESObjectREFR@@QEAAMXZ
// Adapted bodies: none
#include "TESObjectREFR_2e8690.h"

float TESObjectREFR::GetWeightInContainer()
{
    float weight = 0.0f;
    if (GetContainer()) {
        if (InventoryChanges* changes = extraList.GetInventoryChanges()) {
            weight = changes->GetInventoryWeight();
        } else {
            weight = GetContainer()->GetItemWeight();
        }
    }
    if (this != g_player3230778) {
        Actor* actor = formType == kActorCharacter ? static_cast<Actor*>(this) : nullptr;
        if (actor) {
            const float carry = actor->GetTotalCarryWeight();
            return carry < weight ? carry : weight;
        }
    }
    return weight;
}
