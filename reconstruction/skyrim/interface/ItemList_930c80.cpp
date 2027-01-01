// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing; the sources named in the header).
// Code origin: written from the pinned image listing, after the merged unmapped/support/FreeFunction_913fe0.cpp and skyrim/interface/Filter904840_904840.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x930c80 ItemList::Function930c80
// Adapted bodies: the walk over the entries follows Function913fe0 (unmapped/support/FreeFunction_913fe0.cpp), the walk over the stacks Filter904840::Function904840 (skyrim/interface/Filter904840_904840.cpp)
// matcher, stolen, node, entries, ownerHandle, ownerNumber, it, item: GUESS(low); the other labels are in the header
#include "ItemList_930c80.h"

// Whether the gift menu lists the entry.
inline bool ItemFilter930c80::Accepts(InventoryEntryData* a_entry) const
{
    if (!Function940d00(a_entry) || a_entry->IsQuestObject()) {
        return false;
    }

    if (g_filterList32565b8) {
        FormMatcher942320 matcher(a_entry->object);
        g_filterList32565b8->ForEachForm(matcher);
        if (!matcher.matched) {
            return false;
        }
    }

    if (g_gifterHandle3256688.handle == g_playerHandle3230774.handle && !g_showStolenItems32565c0) {
        std::int32_t stolen = 0;
        for (BSSimpleList<ExtraDataList*>* node = a_entry->extraLists; node && node->item; node = node->next) {
            if (node->item->GetOwner()) {
                stolen += node->item->GetCount();
            }
        }
        if (a_entry->GetCountDelta() <= stolen) {
            return false;
        }
        a_entry->SetCountDelta(a_entry->GetCountDelta() - stolen);
    }

    // Somebody else gives away neither what they wear nor their keys.
    if (g_gifterHandle3256688.handle != g_playerHandle3230774.handle &&
        (a_entry->IsWorn() || a_entry->object->formType == FormType::KeyMaster)) {
        return false;
    }
    return true;
}

// Adds a line for every stack of the object that the filter takes, each with the handle of the inventory's owner. An entry
// that the filter turns down is deleted.
void ItemList::Function930c80(InventoryChanges* a_changes, TESBoundObject* a_object, const ItemFilter930c80& a_filter)
{
    if (!a_changes) {
        return;
    }

    BSTArray<InventoryEntryData*> entries;
    ObjectRefHandle               ownerHandle;
    const std::uint32_t           ownerNumber =
        a_changes->owner ? a_changes->owner->CreateRefHandle(&ownerHandle)->handle : g_nullHandle219e55c.handle;
    ownerHandle.handle = ownerNumber;

    a_changes->CollectEntries(a_object, &entries);

    for (BSTArrayIterator<InventoryEntryData*> it = entries.QBegin(); it != entries.QEnd(); ++it) {
        if (a_filter.Accepts(*it)) {
            Item* const item = Function904df0(*it, ownerHandle);
            Function940e50(*it, &item->obj);
        } else {
            delete *it;
            *it = nullptr;
        }
    }
}
