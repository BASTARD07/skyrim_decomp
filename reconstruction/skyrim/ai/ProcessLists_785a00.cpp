// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: adapted from the first cited sibling body and the cited community bodies, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_e_f4.cpp:891
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/processlists.cpp:3778
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_1_f4.cpp:350 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x785a00 ProcessLists::InitActorLeveledItems
// Adapted bodies: ProcessLists::InitActorLeveledItems follows the first cited sibling body (CC0-1.0); this game walks each list by index and ends with a virtual call that takes true, as the second one does, and its condition differs. BSTArray::data and BSTArray::operator[] follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT)
#include "ProcessLists_785a00.h"

// Sets up the leveled items of the middle low and low process actors again: of a living actor that respawns and is due for a
// reset, and of a living actor whose items were never set up.
void ProcessLists::InitActorLeveledItems()
{
    ActorHandleArray* pArray = nullptr;
    int               i = PROCESS_TYPE_MIDDLE_LOW;
    while (i < PROCESS_TYPE_COUNT) {
        switch (i) {
        case PROCESS_TYPE_MIDDLE_LOW:
            pArray = &middleLowActorHandles;
            break;
        case PROCESS_TYPE_LOW:
            pArray = &lowActorHandles;
            break;
        }
        ++i;
        if (pArray) {
            for (std::uint32_t index = 0; index < pArray->size(); ++index) {
                const ActorRefPtr spactor((*pArray)[index]);
                if (spactor && !spactor->IsDead(false) &&
                    ((spactor->GetRefRespawns() && spactor->ShouldReset(kAnyDay, true)) || spactor->uiLeveledItemsInitDay == 0)) {
                    spactor->ResetInventory(true);
                }
            }
        }
    }
}
