// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7cdc70 ArrowDetachHandler::Handle
// Adapted bodies: none
#include "ArrowDetachHandler_7cdc70.h"

// Detaches an arrow or bolt when the actor is in a bow-attached state or matches the ranged weapon and ammo type.
bool ArrowDetachHandler::Handle(ArrowDetachActor* actor, const void*)
{
    ArrowDetachWeapon* weapon;
    ArrowDetachEquippedEntry* entry;
    if (actor->currentProcess && (entry = actor->currentProcess->GetCurrentWeapon(false)) != nullptr) {
        weapon = entry->weapon;
    } else {
        weapon = nullptr;
    }

    ArrowDetachAmmo* ammo = actor->GetCurrentAmmo();
    if (actor->attackState >= 9 ||
        (weapon && weapon->animationType == 9 && ammo && ammo->IsBolt()) ||
        (weapon && weapon->animationType == 7 && ammo && !ammo->IsBolt())) {
        actor->DetachArrow(actor->GetBiped());
        actor->attackState = 0;
    }
    return true;
}
