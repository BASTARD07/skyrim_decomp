// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; through MemoryManager.h, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1db500 BGSPerkRankArray::sub_14018ABA0
// Adapted bodies: none
#include "BGSPerkRankArray_1db500.h"

// Frees the old array, allocates a_count default entries and records the new size.
void BGSPerkRankArray::sub_14018ABA0(std::uint32_t a_count)
{
    if (entries) {
        FreePerks(false);
    }
    entries = new RankEntry[a_count];
    count = a_count;
}
