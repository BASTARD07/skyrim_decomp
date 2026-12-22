// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol files; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x301360 TESObjectREFR::GetLock
// CI hash: 0x301360 ?GetLock@TESObjectREFR@@QEBAPEAUREFR_LOCK@@XZ
// Adapted bodies: none. The header's pointer and release helpers follow the repository draft of TESObjectREFR::GetLockData (0x301580).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_301360.h"

REFR_LOCK* TESObjectREFR::GetLock() const
{
    REFR_LOCK* lock = extraList.GetLockData();
    if (!lock) {
        ExtraTeleport* teleport = extraList.GetTeleport();
        RefFromHandle301360 linkedDoor(g_invalidRefHandle219e55c);
        teleport->GetLinkedDoor(linkedDoor);
        if (linkedDoor.ptr) {
            lock = linkedDoor.ptr->extraList.GetLockData();
        }
    }
    return lock;
}
