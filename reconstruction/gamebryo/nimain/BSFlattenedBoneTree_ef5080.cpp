// Source exposure: mixed (sibling sources; CrashLogger PDB names and layouts; sibling symbol data through the merged unit named below; community declarations; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_2_f4.cpp:95
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141320000_1_o2.cpp:783
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_0_f4_mnirefobject.cpp:236
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_d_f4.cpp:1036 resembles BSTScatterTableIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142747490.cpp:430 resembles BSTScatterTableBase::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14110d190.cpp:39 resembles BSTScatterTableBase::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef5080 BSTHashMapBase::CopyTo
// Adapted bodies: BSTScatterTableBase::KillTable follows the first cited sibling body, without its freeing of the storage, and the search and step of BSTScatterTableIterator follow the second (CC0-1.0). BSTHashMapBase::CopyTo was drafted from the pinned image listing before the third one, which has the same steps, was read; the fourth one shows the bone tree calling it on its map
#include "BSFlattenedBoneTree_ef5080.h"

// Replaces the entries of another map with those of this one.
void BSTHashMapBase::CopyTo(BSTHashMapBase& arRhs) const
{
    if (this != &arRhs) {
        arRhs.table.Clear();
        BSTScatterTableIterator it = table.begin();
        const Entry*            last = table.end();
        for (; it != last; ++it) {
            NoOpPreviousValueFunctor previousValue;
            arRhs.table.SetAtImpl(it->key, it->value, previousValue);
        }
    }
}
