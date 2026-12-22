// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3008e0 TESObjectREFR::Function3008e0
// CI hash: 0x3008e0 ?Function3008e0@TESObjectREFR@@QEAAXH@Z
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_3008e0.h"

// Guess: sets the owner rank; a door clears the rank of the door it links to.
void TESObjectREFR::Function3008e0(std::int32_t a_rank)
{
    extraList.SetOwnerRank(a_rank);
    AddChange(kChangeOwnership);

    DoorTeleportData* teleport = extraList.GetTeleportData();
    ObjectRefHandle   none = gNullHandle;
    RefPointer3008e0  door(none);
    GetLinkedDoor(teleport, door);
    if (door) {
        door->extraList.SetOwnerRank(-1);
        door->AddChange(kChangeOwnership);
    }
}
