// Source exposure: mixed (project headers; private and public Fallout 4, Fallout 3 and New Vegas siblings through those headers; the pinned image listing).
// Code origin: adapted from InsertAtPosition in unmapped/support/FreeFunction_1d0c40.cpp and InsertSorted in skyrim/magic/ActiveEffect_5bc180.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5d4c00 BSSimpleList<ActiveEffect*>::InsertSorted
// Adapted bodies: InsertAtPosition and InsertSorted (CC0-1.0) as named above. AddHead is included from bscore/BSSimpleList.h (fo4-private@1b765c70, author-permission), labelled there.
#include "BSSimpleList_5d4c00.h"

// Insert the active effect before the first equal or greater effect, keeping the head link in place.
template <>
template <>
void BSSimpleList<ActiveEffect*>::InsertSorted(ActiveEffect* a_item, CompareEffects_5d4c00 a_compare, MakeEffectLink_5d4c00 a_create, void* a_data)
{
    if (!a_item) {
        return;
    }

    bool inserted = false;
    BSSimpleList* previous = nullptr;
    // The walk has the same condition as InsertAtPosition: until the item is in place or the list ends.
    auto* link = this;
    while (link && !inserted) {
        if (!link->m_item) {
            link->m_item = a_item;
            inserted = true;
        } else if ((a_item->*a_compare)(link->m_item) <= 0) {
            if (!previous) {
                AddHead(a_item, a_create, a_data);
            } else {
                previous->m_pkNext = a_create ? a_create(a_item, a_data) : new BSSimpleList(a_item);
                previous->m_pkNext->m_pkNext = link;
            }
            inserted = true;
        } else if (!link->m_pkNext) {
            link->m_pkNext = a_create ? a_create(a_item, a_data) : new BSSimpleList(a_item);
            inserted = true;
        }
        previous = link;
        link = link->m_pkNext;
    }
}
