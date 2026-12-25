// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfff310 BSBoneLODExtraData::CopyMembers
// Adapted bodies: BSTArray::InsertSorted and BSTArray::GetSortedIndex (inline, in the header) from the merged BSBoneLODExtraData_fffbf0.h, which have the form of the sibling bodies below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_d_f4_mbstarray.cpp:83
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b30000_a_o2.cpp:61
#include "BSBoneLODExtraData_fff310.h"

// Copies the base members, then puts a copy of every entry in key order into the other object.
void BSBoneLODExtraData::CopyMembers(BSBoneLODExtraData* a_dest)
{
    NiExtraData::CopyMembers(a_dest);
    for (std::uint32_t i = 0; i < lods.count; ++i) {
        // NOTE: original: the entry is copied first, and the one that goes in is made from the parts of the copy.
        const BoneLODEntry entry(lods[i]);
        a_dest->lods.InsertSorted({ entry.key, entry.lodName });
    }
}
