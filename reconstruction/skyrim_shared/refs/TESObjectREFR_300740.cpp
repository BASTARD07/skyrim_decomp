// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x300740 TESObjectREFR::SetOwner300740
// Adapted bodies: none
#include "TESObjectREFR_300740.h"

// Hands the reference an owner and clears the owner of the reference on the other side of its teleport.
void TESObjectREFR::SetOwner300740(TESForm* a_ownerForm)
{
    extraList.SetOwnerForm(a_ownerForm);
    AddChange(0x40);

    DoorTeleportData*     teleport = extraList.GetTeleportData();
    const ObjectRefHandle noHandle{g_nullRefHandle219e55c};
    RefPtr17ed00          linkedDoor(noHandle);
    teleport->Function304ae0(linkedDoor);
    TESObjectREFR* linked = linkedDoor.get();
    if (linked) {
        linked->extraList.SetOwnerForm(nullptr);
        linked->AddChange(0x40);
    }
}
