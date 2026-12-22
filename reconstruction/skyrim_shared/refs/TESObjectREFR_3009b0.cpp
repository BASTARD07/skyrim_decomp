// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3009b0 TESObjectREFR::Function3009b0
// CI hash: 0x3009b0 ?Function3009b0@TESObjectREFR@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectREFR_3009b0.h"

// Resets the reference's extra state and the same state on its linked door.
void TESObjectREFR::Function3009b0()
{
    ResetExtraState();
    DoorTeleportData* const teleport = extraList.GetTeleportData();
    const ObjectRefHandle handle;
    ObjectRefPointer3009b0 door(handle);
    teleport->GetLinkedDoor(door);
    if (door) {
        door->ResetExtraState();
    }
}
