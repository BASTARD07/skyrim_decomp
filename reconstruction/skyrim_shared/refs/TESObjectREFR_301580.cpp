// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original reconstruction from the pinned image listing, revising the repository draft for this RVA; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x301580 TESObjectREFR::GetLockData
// CI hash: 0x301580 ?GetLockData@TESObjectREFR@@QEAAPEAVBSExtraData@@XZ
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_301580.h"

BSExtraData* TESObjectREFR::GetLockData()
{
    BSExtraData* extra = extraList.GetByType(kLock);
    if (!extra) {
        DoorTeleportData3015* teleport = extraList.GetTeleportData();
        if (teleport) {
            RefFromHandle301580 linked(teleport->linkedDoor);
            if (linked.ptr) {
                extra = linked.ptr->extraList.GetByType(kLock);
            }
        }
    }
    return extra;
}
