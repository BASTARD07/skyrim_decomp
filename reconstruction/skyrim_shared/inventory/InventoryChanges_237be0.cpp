// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; community declarations; CrashLogger PDB names; the image's run-time type information; meh321's address library through an included header; the sources of the included headers).
// Code origin: adapted from the cited sibling body and the merged units named under Adapted bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:2565
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// entry: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// actor, node: GUESS(low)
// 0x237be0 InventoryChanges::RemoveWornItems
// Adapted bodies: InventoryChanges::RemoveWornItems, after the cited sibling file; the header names the others
#include "InventoryChanges_237be0.h"

// Takes everything off that the owner wears or holds, then lets the owner know when a hand had something in it.
void InventoryChanges::RemoveWornItems()
{
    BSSimpleList<InventoryEntryData*>* node = entryList;
    while (node) {
        InventoryEntryData* const entry = node->item;
        if (entry && entry->IsWorn()) {
            node = TakeOffWornStacks(entry, owner) ? entryList : node->GetNext();
        } else {
            node = node->GetNext();
        }
    }

    Actor* const actor = owner ? owner->AsActor() : nullptr;
    if (actor && actor->currentProcess) {
        const bool handsUsed = actor->currentProcess->HasHandItem();
        actor->currentProcess->Function6eb430();
        if (handsUsed) {
            actor->OnItemEquipped(false);
        }
    }
}
