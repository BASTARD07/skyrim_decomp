// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BSTArray::begin, BSTArray::end, BSTArray::empty and BSTArray::~BSTArray, which follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x946110 InventoryMenu::Function946110
// Adapted bodies: BSTArray::begin, BSTArray::end, BSTArray::empty and BSTArray::~BSTArray, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT)
#include "InventoryMenu_946110.h"

// Adds the shown entries of one object to the item list of the menu and frees the others.
void InventoryMenu::Function946110(ItemList* a_list, InventoryChanges* a_changes, TESBoundObject* a_object)
{
    if (a_changes) {
        BSTArray<InventoryEntryData*> entries;
        ObjectRefHandle owner;
        owner = a_changes->owner ? *a_changes->owner->CreateRefHandle(&owner) : ObjectRefHandle{ g_invalidHandle219e55c };
        a_changes->Function2394c0(a_object, entries);
        for (InventoryEntryData** entry = entries.begin(); entry != entries.end(); ++entry) {
            if (Function940d00(*entry)) {
                ItemList::Item* item = a_list->Function904df0(*entry, owner);
                Function940e50(*entry, item->obj);
            } else {
                delete *entry;
                *entry = nullptr;
            }
        }
    }
}
