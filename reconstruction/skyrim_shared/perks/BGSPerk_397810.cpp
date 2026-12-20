// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the loop and its offsets are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x397810 BGSPerk::Function397810
// Adapted bodies: none
#include "BGSPerk_397810.h"

// Walks the perk-entry array and offers each non-null entry to the visitor. The slot is read
// through a reference because that is the shape the pinned image shows: the cursor stays a
// plain pointer comparison against a hoisted end pointer.
void BGSPerk::Function397810(BGSPerkVisitor* a_visitor)
{
    if (perkCount == 0) {
        return;
    }
    PerkEntry** it = entries;
    PerkEntry** const end = it + perkCount;
    while (it != end) {
        PerkEntry*& entry = *it;
        if (entry) {
            entry->Accept(a_visitor);
        }
        ++it;
    }
}
