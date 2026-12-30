// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_o2.cpp:457-491 is a related function of a later game, TESObjectREFR::AddLockChange (read while drafting; the lock event for the reference, else for the other side of its door; CC0-1.0)
// 0x3011f0 TESObjectREFR::RemoveLock3011f0
// Adapted bodies: none; the sibling function above sends the same event in the same order of steps but removes no lock
#include "TESObjectREFR_3011f0.h"

// Takes the lock off this reference and off the door it leads to, and tells the scripts about each.
void TESObjectREFR::RemoveLock3011f0()
{
    if (extraList.GetLockData()) {
        extraList.RemoveLock();
        AddChange(ChangeFlags::kLock);
        const ObjectRefHandlePtr ref(CreateRefHandle());
        GetScriptEventSourceHolder()->SendLockChanged(ref);
    }

    DoorTeleportData* const teleport = extraList.GetTeleportData();
    if (teleport) {
        const ObjectRefHandle    handle = teleport->linkedDoor;
        const ObjectRefHandlePtr linkedDoor(handle);
        if (linkedDoor) {
            linkedDoor->extraList.RemoveLock();
            linkedDoor->AddChange(ChangeFlags::kLock);
            ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
            const TESLockChangedEvent      event{ linkedDoor };
            holder->lockChangedSource.SendEvent(&event);
        }
    }
}
