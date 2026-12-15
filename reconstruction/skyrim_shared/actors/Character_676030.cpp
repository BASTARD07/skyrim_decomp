// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x676030 Character::Function676030
// Adapted bodies: none
#include "Character_676030.h"

// guess: drops the item taken from the actor's base data, then refreshes the process and the 3D state when an item was dropped.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function676030()
{
    if (currentProcess && currentProcess->Function701e40()) {
        TESBoundObject* item = objectReference->item;
        if (item) {
            RemoveItem(item, 1, 0, nullptr, nullptr, nullptr, nullptr);
        }
        currentProcess->Function701e20(0);
        if (item && Get3D2()) {
            Manager676030* manager = g_219e5e8;
            manager->Function195c90(this, g_32303b8->Function1a3b50(parentCell, 0), true);
            currentProcess->Function724600(0xC1);
        }
    }
}
