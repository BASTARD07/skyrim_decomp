// Source exposure: mixed (through the included headers: community headers, sibling game-code names and CrashLogger PDB names; this project's unit for 0x234e50; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x23e820 InventoryChanges23e820::GetNextItem
#include "InventoryIterator23e820.h"

// Starts with the container at the first call. An object of the container that also has a change is left to the changes, where the two
// numbers are added up; with the flag, items that are not for the player are left out.
bool InventoryChanges23e820::GetNextItem(InventoryIterator23e820& a_iterator, InventoryEntryData*& a_entry, std::uint32_t a_flags)
{
    if (a_iterator.isDone) {
        return false;
    }
    if (!a_iterator.objects && !a_iterator.node) {
        TESContainer* const container = GetContainer();
        a_iterator.count = container->numContainerObjects;
        a_iterator.objects = container->containerObjects;
        a_iterator.index = 0;
        if (a_iterator.count == 0) {
            a_iterator.node = entryList;
            a_iterator.isDone = entryList == nullptr;
        }
    }
    while (a_iterator.index < a_iterator.count) {
        const ContainerObject* const item = a_iterator.objects[a_iterator.index];
        ++a_iterator.index;
        if (a_iterator.index == a_iterator.count) {
            if (entryList) {
                a_iterator.node = entryList;
            } else {
                a_iterator.isDone = true;
            }
        }
        if (item && !FindEntry(item->obj, 0, 0) &&
            ((a_flags & InventoryIterator23e820::kShownOnly) == 0 ||
             (item->obj->GetPlayable() && !ItemChecks23e820::IsEmbeddedWeapon(item->obj)))) {
            a_iterator.current.extraLists = nullptr;
            a_iterator.current.countDelta = item->count;
            a_iterator.current.object = item->obj;
            a_entry = &a_iterator.current;
            return true;
        }
    }
    while (a_iterator.node) {
        InventoryEntryData* const entry = a_iterator.node->item;
        a_iterator.node = a_iterator.node->next;
        if (!a_iterator.node) {
            a_iterator.isDone = true;
        }
        if (entry) {
            TESBoundObject* const object = entry->object;
            if ((a_flags & InventoryIterator23e820::kShownOnly) == 0 ||
                (!IsQuestObject_228e90(entry) && object->GetPlayable() && !ItemChecks23e820::IsEmbeddedWeapon(object))) {
                const std::int32_t change = entry->countDelta;
                const std::int32_t count = CountObject_1e0b10(GetContainer(), object) + change;
                if (count > 0) {
                    // NOTE: original: the caller gets the entry of the list first, and the copy in its place once that is filled in.
                    a_entry = entry;
                    a_iterator.current.extraLists = a_entry->extraLists;
                    a_iterator.current.countDelta = count;
                    a_iterator.current.object = object;
                    a_entry = &a_iterator.current;
                    return true;
                }
            }
        }
    }
    return false;
}
