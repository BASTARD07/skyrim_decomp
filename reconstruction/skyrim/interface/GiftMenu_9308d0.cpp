// Source exposure: mixed (community declarations; CrashLogger PDB layout; sibling sources through a solved unit; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9308d0 GiftMenu::Function9308d0
// it, item, gifter, result: GUESS(low)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "GiftMenu_9308d0.h"

// guess: passes every item picked so far to the item list, once on its own and once with the giver's inventory, and forgets them.
void GiftMenu::Function9308d0()
{
    for (BSTArrayConstIterator<void*> it = unk58.begin(); it != unk58.end(); ++it) {
        void* item = *it;
        itemList->Function903920(item);
    }

    // NOTE: original uses the giver without testing that the handle still names one.
    ActorPointer18ff80 gifter(g_gifterHandle3256688);
    for (BSTArrayConstIterator<void*> it = unk58.begin(); it != unk58.end(); ++it) {
        bool result;
        itemList->Function930c80(gifter->GetInventoryChanges(), *it, &result);
    }
    unk58.Clear();
}
