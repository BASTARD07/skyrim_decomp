// Source exposure: mixed (sibling sources; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: adapted from the sibling bodies named below, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_o2.cpp:632 (opened and adapted: PickObjects, ClearArray, RemoveAll, GetSize)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_o2.cpp:717 (opened and adapted: SortResults, GetAt, SetAt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_f2.cpp:51 (opened and adapted: FindClosest)
// 0xf1f920 NiPick::PickObjects
// Adapted bodies: PickObjects, ClearArray, RemoveAll, SortResults, FindClosest, GetAt, SetAt (f4_decomp); NiRefObject::DecRefCount follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT)
#include "NiPick_f1f920.h"

// Collects what a line hits below the root, then sorts the hits or keeps the nearest one, as the pick is set up.
bool NiPick::PickObjects(const NiPoint3& a_origin, const NiPoint3& a_direction, bool a_append)
{
    if (!a_append) {
        pickResults.ClearArray(false);
    }

    const bool found = FindIntersections(a_origin, a_direction, *this, root._ptr);
    if (found && pickResults.GetSize() > 0) {
        if (sortType != SortType::NO_SORT && intersectType != IntersectType::BOUND_INTERSECT && pickResults.GetSize() > 1) {
            if (pickType == PickType::FIND_ALL) {
                pickResults.SortResults();
            } else {
                pickResults.FindClosest();
            }
        }
        return true;
    }
    return false;
}
