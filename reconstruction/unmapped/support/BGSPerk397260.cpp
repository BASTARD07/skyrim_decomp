// Source exposure: mixed (community declarations; sibling declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x397260 BGSPerk397260::AddPerkEntry
// CI hash: 0x397260 ?AddPerkEntry@BGSPerk397260@@QEAA_NPEAUBGSPerkEntry397260@@@Z
// Adapted bodies: FindPlace, from SortedItemArray_452e90::FindPlace (reconstruction/bscore/SortedItemArray_452e90.h)
#include "BGSPerk397260.h"

// Assigns the parent of a new perk entry and tries to insert it in order.
bool BGSPerk397260::AddPerkEntry(BGSPerkEntry397260* a_entry)
{
    if (a_entry && perkEntries.Find(a_entry) == BSTArrayBase::kNoIndex) {
        const std::uint32_t place = FindPlace(perkEntries, a_entry);
        if (place != BSTArrayBase::kNoIndex) {
            perkEntries.InsertAt(place, a_entry);
        }
        // BUG: An unsuccessful insertion still sets the parent and reports success.
        a_entry->SetParent(this);
        return true;
    }
    return false;
}
