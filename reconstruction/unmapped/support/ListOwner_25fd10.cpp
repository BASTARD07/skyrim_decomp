// Source exposure: mixed (this project's unit for 0x7b81c0; the pinned image listing; sibling names through the included headers).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none here; BSSimpleList::Remove of the included merged skyrim_shared/world/TESRegionObjectList_2588d0.h, labelled there, is part of the compared code.
// 0x25fd10 ListOwner_25fd10::Remove
#include "ListOwner_25fd10.h"

// Takes the item out of the list.
void ListOwner_25fd10::Remove(ListItem_25fd10* a_item)
{
    items.Remove(a_item, nullptr, nullptr);
    if (a_item) {
        a_item->SetState(1);
    }
}
