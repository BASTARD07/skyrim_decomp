// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6acc90 Actor::UpdateFactionsB
// Adapted bodies: none
#include "Character_6acc90.h"

inline TESFaction* Actor::GetCrimeFaction()
{
    TESFaction* faction = nullptr;
    if (!unk206_0) {
        ExtraFactionChanges* changes = extraList.GetFactionChanges();
        if ((!changes || ((faction = changes->crimeFaction) == nullptr && !changes->removeCrimeFaction)) && unk40) {
            faction = unk40->unk230;
        }
    }
    return faction;
}

void Actor::UpdateFactionsB()
{
    TESFaction* faction = GetCrimeFaction();
    BGSDefaultObjectManager* manager = BGSDefaultObjectManager::GetSingleton();
    TESFaction* other = manager->GetObject<TESFaction>(7);
    if (other && IsInFaction(other) && faction) {
        unkE8 |= 0x40000000;
    }
}
