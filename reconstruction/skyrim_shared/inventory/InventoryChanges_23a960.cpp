// Source exposure: mixed (the public New Vegas sibling decompilation; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; the project's own merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Adapted bodies: InventoryChanges::Function23a960, from the cited sibling body (CC0-1.0); types, offsets and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:9365
// newOwner, size: GUESS(low); locals
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x23a960 InventoryChanges::Function23a960
#include "InventoryChanges_23a960.h"

// One step of moving all items out: takes the stack the caller stands on, sets or removes its owner, and moves it. Returns whether the caller goes on with the first entry.
bool InventoryChanges::Function23a960(InventoryEntryData*& a_entry, BSSimpleList<InventoryEntryData*>*& a_node, ExtraDataList*& a_extra,
    BSSimpleList<ExtraDataList*>*& a_extraNode, bool& a_isLast, bool& a_isRestart, std::int32_t& a_count, TESBoundObject* a_object,
    bool a_keepQuestItems, TESObjectREFR* a_owner, TESObjectREFR* a_moveTo, bool a_isStealing, bool a_setOwner, bool a_removeOwner)
{
    if (a_keepQuestItems && a_extra->IsQuestItem()) {
        return false;
    }

    if (a_extra->GetCount() < 1) {
        a_extraNode = a_extraNode->m_pkNext;
        if (!a_extraNode) {
            RemoveItem(a_owner, a_object, a_entry->countDelta, a_isStealing ? ITEM_REMOVE_REASON::kSteal : ITEM_REMOVE_REASON::kStoreInContainer, nullptr, a_moveTo, nullptr, nullptr);
            a_count = 0;
            a_node = entryList;
            return true;
        }
    } else if (a_extra->CountNodes() < 1) {
        a_extraNode->RemoveHead(nullptr, nullptr);
        if (a_extraNode->IsEmpty()) {
            a_extraNode->RemoveAll(nullptr, nullptr);
            delete a_extraNode;
            a_extraNode = nullptr;
            a_entry->extraLists = nullptr;
        } else {
            a_extraNode = a_entry->extraLists;
        }
    } else {
        if (ItemsInList(a_extraNode) <= 1) {
            a_isLast = true;
        } else {
            a_isRestart = true;
        }

        TESForm* newOwner;
        if (a_owner->AsActor()) {
            newOwner = a_owner->extraList.GetLeveledNPC();
            if (!newOwner) {
                newOwner = a_owner->GetBaseObject();
            }
        } else {
            newOwner = a_owner->GetOwner();
        }

        if ((a_isStealing || a_setOwner) && !IsGold(a_object)) {
            if (!a_extra->GetOwner()) {
                a_extra->SetOwnerForm(newOwner);
            }
        } else if (a_removeOwner) {
            const std::int32_t size = a_extra->CountNodes();
            if (a_extra->GetOwner() && ((a_extra->GetCount() > 1 && size <= 2) || size <= 1)) {
                a_extra->RemoveOwnership();
                a_extra = nullptr;
            } else {
                a_extra->RemoveOwnership();
            }
        }

        if (a_extra) {
            a_count -= a_extra->GetCount();
            RemoveItem(a_owner, a_object, a_extra->GetCount(), a_isStealing ? ITEM_REMOVE_REASON::kSteal : ITEM_REMOVE_REASON::kStoreInContainer, a_extra, a_moveTo, nullptr, nullptr);
        }

        a_entry = FindEntry(a_object, 0);
        if (a_count <= 0) {
            if (!a_entry) {
                a_node = entryList;
            } else {
                a_node = a_node->m_pkNext;
            }
        }
        if (a_entry && a_count > 0) {
            a_extraNode = a_entry->extraLists;
        } else {
            a_extraNode = nullptr;
        }
    }
    return false;
}
