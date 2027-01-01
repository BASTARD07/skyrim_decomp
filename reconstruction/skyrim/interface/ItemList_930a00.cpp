// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling symbol map names through a merged unit; sibling names through the merged units; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x930a00 FillItemList930a00
// Adapted bodies: the walk over the entries follows the merged Function902cf0 (skyrim/interface/FreeFunction_902cf0.cpp); the walk over the stacks follows Filter904840::Function904840 (skyrim/interface/Filter904840_904840.cpp)
#include "ItemList_930a00.h"

// Whether the menu lists the entry. Unless stolen goods may be given, the stacks of the player's inventory that have an
// owner are taken off its count, and it is listed only when something is left.
inline bool ItemFilter930a00::Accepts(InventoryEntryData* a_entry) const
{
    if (!a_entry->Function940d00() || a_entry->IsQuestObject()) {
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
        std::int32_t owned = 0;
        for (BSSimpleList<ExtraDataList*>* node = a_entry->extraLists; node && node->item; node = node->next) {
            if (node->item->GetOwner()) {
                owned += node->item->GetCount();
            }
        }
        if (a_entry->GetCountDelta() <= owned) {
            return false;
        }
        a_entry->SetCountDelta(a_entry->GetCountDelta() - owned);
    }
    if (g_gifterHandle3256688.handle != g_playerHandle3230774.handle && (a_entry->IsWorn() || a_entry->object->Is(FormType::KeyMaster))) {
        return false;
    }
    return true;
}

// Adds the entries that the filter takes to the list, each with the handle of the inventory's owner. An entry that the
// filter turns down is deleted. When the owner is an actor, the items it wears are visited first.
void FillItemList930a00(ItemList* a_itemList, InventoryChanges* a_changes, const ItemFilter930a00& a_filter)
{
    if (a_changes) {
        const ObjectRefHandle ownerHandle{ a_changes->GetOwnerHandle() };
        const ReferencePtr    carrier(ownerHandle);
        Actor* const          actor = carrier ? carrier->AsActor() : nullptr;
        if (actor) {
            actor->Function941130(a_changes);
        }

        std::int32_t index = 0;
        while (InventoryEntryData* entry = a_changes->GetInventoryItemAt(index++)) {
            if (a_filter.Accepts(entry)) {
                ItemList::Item* const line = a_itemList->Function904df0(entry, ownerHandle);
                entry->Function940e50(&line->obj);
            } else {
                delete entry;
            }
        }
    }
}
