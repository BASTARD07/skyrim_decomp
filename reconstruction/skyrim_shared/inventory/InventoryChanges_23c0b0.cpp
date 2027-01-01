// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// context: GUESS(low)
// 0x23c0b0 InventoryChanges::AddObjectsAsLeveledItem
// Adapted bodies: InventoryChanges::AddObjectsAsLeveledItem, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403fcc20.cpp (CC0-1.0).
#include "InventoryChanges_23c0b0.h"

// Adds what a leveled list resolved to, marked with the outfit or else with the leveled item it came from.
void InventoryChanges::AddObjectsAsLeveledItem(const BSScrapArray<CALCED_OBJECT>& a_objects, std::int32_t a_levItemFormID, const BGSOutfit* a_outfit)
{
    if (a_objects.size != 0) {
        AutoMemContext context(kItemContext);
        for (std::uint32_t i = 0; i < a_objects.size; ++i) {
            if (a_outfit) {
                // an outfit gives each item once
                InventoryEntryData* const entry = GetEntry(GetItem(a_objects, i).form, 0);
                if (!entry || !entry->extraLists || !entry->HasExtra(kOutfitItem) || !entry->IsFromOutfit(a_outfit->formID)) {
                    if (!GetItem(a_objects, i).containerItem.IsDefault()) {
                        // NOTE: original: no list is handed over here; the new one is made below
                        GetItem(a_objects, i).containerItem.AddToExtraDataList(nullptr, GetItem(a_objects, i).form);
                    }
                    ExtraDataList* const extraList = new ExtraDataList;
                    extraList->SetOutfitItemExtra(a_outfit);
                    AddItem(GetItem(a_objects, i).form, extraList, 1, nullptr);
                }
                delete entry;
            } else {
                ExtraDataList* const extraList = new ExtraDataList;
                extraList->SetLeveledItem(a_levItemFormID);
                extraList->SetCount(static_cast<std::uint16_t>(GetItem(a_objects, i).count));
                if (!GetItem(a_objects, i).containerItem.IsDefault()) {
                    GetItem(a_objects, i).containerItem.AddToExtraDataList(extraList, GetItem(a_objects, i).form);
                }
                AddItem(GetItem(a_objects, i).form, extraList, GetItem(a_objects, i).count, nullptr);
            }
        }
        if (owner && g_main3230530->onIdle && (!g_saveLoadGame3223e18->IsLoading() || g_saveLoadGame3223e18->IsPositioningPlayer())) {
            owner->ForceChange(kLeveledInventory);
        }
    }
}
