// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e7b60 TESObjectREFR::AddRefToInventory2e7b60
// CI hash: 0x2e7b60 ?AddRefToInventory2e7b60@TESObjectREFR@@QEAAXPEAV1@H_N1@Z
// Adapted bodies: none
#include "TESObjectREFR_2e7b60.h"

void TESObjectREFR::AddRefToInventory2e7b60(TESObjectREFR* ref, std::int32_t count, bool arg3, bool arg4)
{
    if (!GetContainer()) {
        return;
    }
    InventoryChanges* changes = MakeInventoryChanges();
    changes->AddRefItem22b990(ref, count, arg3, arg4);
    if (TESFlagBit2e7b60(ref->formFlags, kPersistent)) {
        ObjectRefHandle handle = GetHandle2e7b60();
        ref->extraList.SetContainerHandle161750(handle);
        ref->AddChange(kPersistentChange);
    }
}
