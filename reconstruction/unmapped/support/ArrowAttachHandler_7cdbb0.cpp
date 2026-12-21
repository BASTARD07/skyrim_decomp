// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7cdbb0 ArrowAttachHandler::Handle
// Adapted bodies: none
#include "ArrowAttachHandler_7cdbb0.h"

// Attaches an arrow or bolt when the actor's equipped ranged weapon matches the current ammo type.
bool ArrowAttachHandler::Handle(ArrowAttachActor* actor, const void*)
{
    ArrowAttachWeapon* weapon;
    ArrowAttachEquippedEntry* entry;
    if (actor->currentProcess && (entry = actor->currentProcess->GetCurrentWeapon(false)) != nullptr) {
        weapon = entry->weapon;
    } else {
        weapon = nullptr;
    }

    ArrowAttachAmmo* ammo = actor->GetCurrentAmmo();
    if (weapon && ammo) {
        if ((weapon->animationType == 9 && ammo->IsBolt()) ||
            (weapon->animationType == 7 && !ammo->IsBolt())) {
            actor->AttachArrow(actor->GetBiped());
            actor->attackState = 9;
        }
    }
    return true;
}
