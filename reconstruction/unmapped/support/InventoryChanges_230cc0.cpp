// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names; through the included headers also sibling game-code names and bodies, 2013 map names and type information of the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x230cc0 InventoryChanges_230cc0::RemoveReference230cc0
// Adapted bodies: the two searches in RemoveReference230cc0, from the merged skyrim_shared/inventory/InventoryChanges_230bf0.cpp
#include "InventoryChanges_230cc0.h"

// Looks up the entry of the reference's base object, then the extra list that came from the reference, and removes that item.
bool InventoryChanges_230cc0::RemoveReference230cc0(TESObjectREFR* a_ref, TESObjectREFR* a_moveTo, bool a_drop)
{
    bool                removed = false;
    InventoryEntryData* entry = nullptr;
    if (entryList) {
        const auto* node = entryList;
        while (node && (node->next || node->item) && !entry) {
            InventoryEntryData* item = node->item;
            if (item->object == a_ref->baseObject) {
                entry = item;
            } else {
                node = node->next;
            }
        }
    }
    if (entry) {
        ExtraDataList*        extra = nullptr;
        const ObjectRefHandle handle = a_ref->CreateRefHandle();
        if (entry->extraLists) {
            const auto* node = entry->extraLists;
            while (node && (node->next || node->item) && !extra) {
                if (static_cast<ExtraDataList230cc0*>(node->item)->GetReferenceHandle() == handle) {
                    extra = node->item;
                } else {
                    node = node->next;
                }
            }
            if (extra) {
                const ITEM_REMOVE_REASON reason = a_moveTo ? ITEM_REMOVE_REASON::kStoreInContainer :
                                                  a_drop   ? ITEM_REMOVE_REASON::kDropping :
                                                             ITEM_REMOVE_REASON::kRemove;
                RemoveItem(owner, a_ref->baseObject, 1, reason, extra, a_moveTo, nullptr, nullptr);
                removed = true;
            }
        }
    }
    return removed;
}
