// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling bodies cited in the header; offsets, order and calls corrected from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957
// 0x3dad50 TESQuest::RemoveBranch
// Adapted bodies: TESQuest::RemoveBranch, from the cited sibling body (CC0-1.0); its inline helpers are listed in the header
#include "TESQuest_3dad50.h"

// Takes a dialogue branch out of the map of the given dialogue type and deletes the topic list filed under it.
void TESQuest::RemoveBranch(std::int32_t a_type, BGSDialogueBranch* a_branch)
{
    if (a_branch) {
        BSTArray<TESTopic*>* topics = nullptr;
        if (branchedDialogue[a_type].table.RemoveAt(a_branch, topics)) {
            delete topics;
        }
    }
}
