// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x82cd30 CombatInventoryItem::~CombatInventoryItem
// Adapted bodies: none
#include "CombatInventoryItem_82cd30.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
CombatInventoryItem::CombatInventoryItem()
{
}

CombatInventoryItem::~CombatInventoryItem()
{
    if (item && item->unk1A == 0x2E && item->IsTemporaryFormID()) {
        if (!gBGSSaveLoadGame || !TestBit(gBGSSaveLoadGame->unk340, 1)) {
            gItemManager->RemoveItemForm(item);
        }
    }
}
