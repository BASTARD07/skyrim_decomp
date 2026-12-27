// Source exposure: mixed (community declarations, public New Vegas sibling decompilation, shared project headers and pinned image analysis).
// Code origin: original reconstruction from the pinned image; declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x23bcd0 InventoryChanges::AddCountToExistingEntry
// InventoryChanges::AddCountToExistingEntry: GUESS(low); adds the supplied count to the first matching entry
// InventoryChanges, InventoryChanges::entryList, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SimpleListNode_234120: from unmapped/support/FreeFunction_234120.h, labelled there
// InventoryChanges::FindEntry, a_unused, a_refFormID, searching, node, extraNode, extra, ref: GUESS(low); the image also has this lookup out of line at 0x234120
// Ref_234120, ExtraDataList_234120, GetRefHandle: from unmapped/support/FreeFunction_234120.h, labelled there
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: InventoryChanges::FindEntry, from this project's own unmapped/support/FreeFunction_234120.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:18499 has the same lookup; read while drafting to confirm that the search is a separate function (CC0-1.0)

#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_234120.h"

class TESBoundObject;

class InventoryEntryData
{
public:
    TESBoundObject*                             object;      // 00
    SimpleListNode_234120<ExtraDataList_234120*>* extraLists;  // 08
    std::int32_t                                countDelta;  // 10
};
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "InventoryEntryData::countDelta offset");

class InventoryChanges
{
public:
    // The entry for the object, or null. With a reference form ID, the entry must also hold extra data that
    // stands for that reference.
    InventoryEntryData* FindEntry(TESBoundObject* a_object, std::uint32_t /* a_unused */, std::uint32_t a_refFormID) const
    {
        SimpleListNode_234120<InventoryEntryData*>* node = entryList;
        bool searching = true;
        while (node && searching) {
            InventoryEntryData* const entry = node->item;
            if (entry && entry->object == a_object) {
                searching = false;
            } else {
                node = node->next;
            }
        }
        if (!node) {
            return nullptr;
        }

        InventoryEntryData* const entry = node->item;
        if (!entry || a_refFormID == 0) {
            return entry;
        }

        for (SimpleListNode_234120<ExtraDataList_234120*>* extraNode = entry->extraLists; extraNode; extraNode = extraNode->next) {
            ExtraDataList_234120* const extra = extraNode->item;
            if (extra && extra->GetRefHandle().handle != 0) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_234120>> ref(extra->GetRefHandle());
                if (ref && ref->formID == a_refFormID) {
                    return entry;
                }
            }
        }
        return nullptr;
    }

    // Adds the count to the object's entry. Does nothing when the object has no entry.
    void AddCountToExistingEntry(TESBoundObject* object, std::int32_t count);  // compared: 0x23bcd0

    SimpleListNode_234120<InventoryEntryData*>* entryList;  // 00
};
