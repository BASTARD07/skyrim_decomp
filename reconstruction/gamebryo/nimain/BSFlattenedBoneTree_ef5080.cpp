// Source exposure: mixed (sibling sources; community declarations; sibling symbol map; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the cited f4blk_140740000_2_o2.cpp and f4blk_141ba0000_0_f4_mnirefobject.cpp, which have the same steps, were read
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_0_f4_mnirefobject.cpp:236
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef5080 BSTHashMapBase::CopyTo
// Adapted bodies: none in this file
#include "BSFlattenedBoneTree_ef5080.h"

// Replaces the entries of another map with those of this one.
void BSTHashMapBase::CopyTo(BSTHashMapBase& arRhs) const
{
    if (this != &arRhs) {
        arRhs.table.Clear();
        BSTScatterTableBase::Iterator     it = table.begin();
        const BSTScatterTableBase::Entry* last = table.end();
        for (; it != last; ++it) {
            NoOpPreviousValueFunctor previousValue;
            arRhs.table.SetAtImpl(it->key, it->value, previousValue);
        }
    }
}
