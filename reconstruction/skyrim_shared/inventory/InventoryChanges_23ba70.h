// Source exposure: mixed (the public New Vegas sibling decompilation; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:10149 (InventoryChanges::GetInventoryValue)
// Adapted bodies: InventoryChanges::FindEntry and GetContainer from this project's own InventoryChanges_23bcd0.h; InventoryEntryData::IsQuestObject from its InventoryEntryData_228e90.cpp
// InventoryChanges, entryList, owner, InventoryEntryData, object, extraLists, countDelta, a_object, TESObject, TESBoundObject, TESObjectREFR, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// InventoryChanges::GetInventoryValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); a prefixed method name there
// InventoryEntryData::IsQuestObject, ExtraDataList::IsQuestItem: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, IsEmpty, item, next: from bscore/BSSimpleList_183090.h; TESForm, GetGoldValue, formID: from skyrim_shared/forms/TESForm.h, labelled there
// TESContainer, HasItem, ContainerObject, containerObjects, numContainerObjects, count, obj: from skyrim_shared/forms/TESContainer_1e0a10.h, labelled there
// ExtraDataList_234120, GetRefHandle, Ref_234120, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: from unmapped/support/FreeFunction_234120.h, labelled there
// InventoryChanges::GetContainer, GetContainer_2e8660, a_reference, FindEntry, a_unused, a_refFormID: GUESS(low); as in the merged InventoryChanges_23bcd0.h
// kGoldFormID, a_countQuest, a_countGold: GUESS(low)
// node, searching, entry, extraNode, extra, ref, result, total, container, size, objects, i, form, value: GUESS(low); locals
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_183090.h"
#include "skyrim_shared/forms/TESContainer_1e0a10.h"
#include "skyrim_shared/forms/TESForm.h"
#include "unmapped/support/FreeFunction_234120.h"

TESContainer* GetContainer_2e8660(TESObjectREFR* a_reference);  // callee at 0x2e8660

// The form of the gold coins.
constexpr FormID kGoldFormID = 0xF;

class TESObject : public TESForm
{
};

// A form that can be carried. Partial view.
class TESBoundObject : public TESObject
{
};

// What is attached to one stack of an item. Partial view: the lookup of the reference comes from the included header.
class ExtraDataList : public ExtraDataList_234120
{
public:
    bool IsQuestItem() const;  // callee at 0x172d30
};

// How the count of one object differs from what its container starts with.
class InventoryEntryData
{
public:
    // Whether one of the stacks belongs to a quest.
    bool IsQuestObject() const
    {
        bool result = false;
        const BSSimpleList<ExtraDataList*>* node = extraLists;
        while (node && !node->IsEmpty() && !result) {
            if (node->item->IsQuestItem()) {
                result = true;
            } else {
                node = node->next;
            }
        }
        return result;
    }

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "InventoryEntryData::countDelta offset");

// The changes to what a reference carries.
class InventoryChanges
{
public:
    // The entry for the object, or null. With a reference form ID, the entry must also hold extra data that
    // stands for that reference.
    InventoryEntryData* FindEntry(TESBoundObject* a_object, std::uint32_t /* a_unused */, std::uint32_t a_refFormID) const
    {
        BSSimpleList<InventoryEntryData*>* node = entryList;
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

        for (BSSimpleList<ExtraDataList*>* extraNode = entry->extraLists; extraNode; extraNode = extraNode->next) {
            ExtraDataList* const extra = extraNode->item;
            if (extra && extra->GetRefHandle().handle != 0) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_234120>> ref(extra->GetRefHandle());
                if (ref && ref->formID == a_refFormID) {
                    return entry;
                }
            }
        }
        return nullptr;
    }

    std::int32_t GetInventoryValue(bool a_countQuest, bool a_countGold);  // compared: 0x23ba70

    // The container of the owning reference, if there is an owner.
    TESContainer* GetContainer() const { return owner ? GetContainer_2e8660(owner) : nullptr; }

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                     owner;      // 08
};
