// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; sibling sources; the executable's run-time type information).
// Code origin: drafted from the pinned image listing; names are labelled in the header and below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; gamebryo/nimain/NiPointer_194880.h names those of the pointer in the event
// self, teleport, handle, linked, holder, event: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3011f0 TESObjectREFR::Function3011f0
#include "TESObjectREFR_3011f0.h"

// Removes the lock of the reference, and the one of the door it leads to, and tells the listeners of both.
void TESObjectREFR::Function3011f0()
{
    if (extraList.GetLockData()) {
        RemoveLock();
        const ObjectRefHandlePtr self(GetHandle());
        GetScriptEventSourceHolder()->SendLockChanged(self);
    }

    if (const DoorTeleportData* const teleport = extraList.GetTeleportData()) {
        // The related sibling function (f4blk_1403e0000_d_o2.cpp:476) keeps the handle of the door in a local too.
        const ObjectRefHandle    handle = teleport->linkedDoor;
        const ObjectRefHandlePtr linked(handle);
        if (linked) {
            linked->RemoveLock();
            ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
            const TESLockChangedEvent      event{ linked };
            holder->lockChangedEvent.SendEvent(&event);
        }
    }
}
