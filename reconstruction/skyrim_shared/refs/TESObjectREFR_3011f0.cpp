// Source exposure: mixed (community and CrashLogger declarations, sibling counted pointer via project headers, pinned image).
// Code origin: Original reconstruction using project headers and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3011f0 TESObjectREFR::Function3011f0
// Adapted bodies: the linked door notification follows ScriptEventSourceHolder_2fbd10.cpp at 6f9a478862.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14 (CC0-1.0), via NiPointer_194880.h.
#include "TESObjectREFR_3011f0.h"

// Clear lock data and notify listeners for this reference and its linked door.
void TESObjectREFR::Function3011f0()
{
    if (extraList.GetLockData()) {
        extraList.ClearLockData();
        AddChange(kLockChanged);
        DoorRef self(CreateRefHandle());
        ScriptEventSourceHolder::GetSingleton()->SendLockChangedEvent(self);
    }
    if (auto* teleport = extraList.GetTeleportData()) {
        const auto handle = teleport->linkedDoor;
        DoorRef door(handle);
        if (auto* linked = door.get()) {
            linked->extraList.ClearLockData();
            linked->AddChange(kLockChanged);
            auto* holder = ScriptEventSourceHolder::GetSingleton();
            TESLockChangedEvent event{ door };
            holder->lockChangedSource.SendEvent(&event);
        }
    }
}
