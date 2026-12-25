// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing
// Adapted bodies: InventoryEntryData::RemoveLeveledItemExtra, BSSimpleList::Remove and BSSimpleList::RemoveAll from the cited siblings; BSWriteLockGuard is the included one
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_004a0000_od.cpp:4038
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_8_o2.cpp:557
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5560
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_0_f4.cpp:166 resembles BSSimpleList::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:40617 resembles ExtraDataList::IsEmpty (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x228f10 InventoryEntryData::RemoveLeveledItemExtra
#include "InventoryEntryData_228f10.h"

// Takes the levelled-item record out of every extra list, drops the lists left empty and gives the last record.
BSExtraData* InventoryEntryData::RemoveLeveledItemExtra()
{
    BSSimpleList<ExtraDataList*>* node = extraLists;
    BSExtraData* leveledItem = nullptr;
    while (node && node->m_item) {
        ExtraDataList* extraList = node->m_item;
        if (extraList->GetLeveledItem()) {
            leveledItem = extraList->GetLeveledItem();
            extraList->RemoveExtra(leveledItem, false);
            if (extraList->IsEmpty()) {
                extraLists->Remove(extraList);
            }
            // NOTE: original: the walk goes back to the head and steps on at once, so the head is not looked at again.
            node = extraLists;
        }
        node = node->m_pkNext;
    }
    return leveledItem;
}
