// Source exposure: mixed (sibling sources; community headers; merged units, one of them with a name from the 2013 symbol map (sibling symbol map); the pinned image listing).
// Code origin: the list members are adapted from the cited sibling bodies and the table lookup from the merged bsscript/WaitingOnProcessEventScripts_9cb360.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_1_o2.cpp:174
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/testopicinfo.cpp:228
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f31b0 TESTopicInfo::Function3f31b0
// Adapted bodies: in the header, BSSimpleList::RemoveHead (momusdigital/f4_decomp@ac7151ed, CC0-1.0), BSSimpleList::RemoveAll (momusdigital/f3_decomp@f5bac1b5, CC0-1.0) and InfoListTable::GetAt (the merged BSTHashMap_9cb360::GetAt).
#include "TESTopicInfo_3f31b0.h"

// Empties and deletes the list kept for this info and forgets it. The cited f4_decomp function does the same for an array,
// the cited fnv_decomp function empties a list of this kind in the same way.
void TESTopicInfo::Function3f31b0()
{
    InfoList* const list = Function3f4a40();
    while (list && !list->IsEmpty()) {
        RemoveFirst();
    }
    delete list;
    g_infoLists209df38.RemoveAt(this);
}
