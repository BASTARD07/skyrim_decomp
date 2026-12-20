// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75ac60 PlayerCharacter::WeaponSwingCallBack_1406B34E0
// Adapted bodies: none
#include "PlayerCharacter_75ac60.h"

// Runs the base swing callback, then dispatches the swing event for melee weapons.
void PlayerCharacter::WeaponSwingCallBack_1406B34E0()
{
    Actor::WeaponSwingCallBack();
    TESObjectWEAP* weapon = GetEquippedWeapon(unknownB00 == 0x2D || unknownB00 == 0x45);
    if (weapon && weapon->IsMelee()) {
        if (!IsInCombat()) {
            Function756d20(1, 0);
        }
        if ((unknownB00 - 0x45u) > 2u) {
            g_dispatch817110->Function817110(this, false, 3, 0x1A, false, nullptr);
        } else {
            g_dispatch817110->Function817110(this, false, 3, 0x1B, false, nullptr);
        }
        Event_76d1d0 event;
        event.weapon = weapon;
        Function76d1d0(Function76f420(), &event);
    }
}
