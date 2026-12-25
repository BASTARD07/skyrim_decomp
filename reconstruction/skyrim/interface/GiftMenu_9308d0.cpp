// Source exposure: mixed (community declarations; CrashLogger PDB layout; sibling sources through a solved unit; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BSTArrayIterator, which follows the solved unit bscore/BSTArray_524890.h and the cited sibling sources, BSTArray::begin and BSTArray::end, which follow the solved unit bscore/BSTEventSource_cf2b60.h, and BSTArray::Clear, which follows bscore/BSTArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_6_o2.cpp:139 (BSTArrayIterator, as credited in bscore/BSTArray_524890.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a3d8e0.cpp:6 (BSTArrayIterator::BSTArrayIterator)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140219d00.cpp:315 (BSTArrayIterator::operator*)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140219d00.cpp:318 (BSTArrayIterator::operator++)
// 0x9308d0 GiftMenu::Function9308d0
// it, item, gifter, result: GUESS(low)
// Adapted bodies: BSTArrayIterator follows bscore/BSTArray_524890.h of this project and the cited sibling sources (CC0-1.0); BSTArray::begin and BSTArray::end follow bscore/BSTEventSource_cf2b60.h of this project; BSTArray::Clear follows bscore/BSTArray.h of this project
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "GiftMenu_9308d0.h"

// guess: passes every item picked so far to the item list, once on its own and once with the giver's inventory, and forgets them.
void GiftMenu::Function9308d0()
{
    for (BSTArrayIterator<void*> it = unk58.begin(); it != unk58.end(); ++it) {
        void* item = *it;
        itemList->Function903920(item);
    }

    // NOTE: original uses the giver without testing that the handle still names one.
    ActorPointer18ff80 gifter(g_gifterHandle3256688);
    for (BSTArrayIterator<void*> it = unk58.begin(); it != unk58.end(); ++it) {
        bool result;
        itemList->Function930c80(gifter->GetInventoryChanges(), *it, &result);
    }
    unk58.Clear();
}
