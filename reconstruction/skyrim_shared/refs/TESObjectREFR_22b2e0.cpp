// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources and sibling symbol-file names, through AutoMemContext.h; the public Fallout 4 sibling decompilation, named by the origin check only; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; the constructor of InventoryChanges follows the merged unit for 0x22b760.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x22b2e0 MakeInventoryChanges
// CI hash: 0x22b2e0 ?MakeInventoryChanges@@YAPEAVInventoryChanges@@PEAVTESObjectREFR@@@Z
// Adapted bodies: InventoryChanges::InventoryChanges and InvalidateWeight from the merged skyrim_shared/inventory/InventoryChanges_22b760
#include "TESObjectREFR_22b2e0.h"

// Gives the inventory record in a list of extra data, and adds an empty one first when there is none.
// Leaves a_changes alone without a list, or when the owner cannot hold items.
inline void EnsureInventoryChanges(ExtraDataList* a_list, TESObjectREFR* a_owner, InventoryChanges*& a_changes)
{
    if (a_list && a_owner->GetContainer()) {
        a_changes = a_list->GetInventoryChanges();
        if (!a_changes) {
            AutoMemContext context(kInventoryContext);
            a_changes = new InventoryChanges(a_owner);
            a_list->AddInventoryChanges(a_changes);
        }
    }
}

// Gives the record of what a reference carries, and makes an empty one first when it has none. Null for a reference that cannot hold items.
InventoryChanges* MakeInventoryChanges(TESObjectREFR* a_reference)
{
    InventoryChanges* changes = nullptr;
    if (a_reference) {
        EnsureInventoryChanges(&a_reference->extraList, a_reference, changes);
    }
    return changes;
}
