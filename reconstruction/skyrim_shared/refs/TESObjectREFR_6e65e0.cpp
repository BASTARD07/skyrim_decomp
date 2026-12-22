// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e65e0 TESObjectREFR::Function6e65e0
// CI hash: 0x6e65e0 ?Function6e65e0@TESObjectREFR@@SA_NPEAV1@0@Z
// Adapted bodies: none
#include "TESObjectREFR_6e65e0.h"

// A living actor at a door reference: runs the door step and, for a locked teleport door, the
// linked-door follow-up. Always reports false.
bool TESObjectREFR::Function6e65e0(TESObjectREFR* a_door, TESObjectREFR* a_actor)
{
    if (a_actor && !a_actor->IsDead(false) && a_door && a_door->data.objectReference->formType == FormType::Door) {
        bool hasTeleport = false;
        if (a_door->GetTeleportData()) {
            hasTeleport = true;
        }
        if (a_door->Function300cf0(a_actor, hasTeleport, true) && a_door->GetLock()) {
            a_door->Function301540();
            DoorTeleportData* teleport = a_door->GetTeleportData();
            if (teleport) {
                Function191c00(teleport->linkedDoor, a_door, false);
            }
        }
    }
    return false;
}
