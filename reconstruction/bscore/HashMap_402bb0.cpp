// Source exposure: mixed (sibling sources; sibling symbol data and community headers through the included header; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read, then adapted from them; names from them are labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x402bb0 HashMap_402bb0::CopyTo
// Adapted bodies: CopyTo, KillTable, begin, end and the iterator step, from the cited f4_decomp files (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:605
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_9_o2.cpp:718
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d002c0.cpp:359
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412f0000_7_o2.cpp:790
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
#include "HashMap_402bb0.h"

// Makes arRhs hold the same keys and values as this map; what it held before is dropped.
void HashMap_402bb0::CopyTo(HashMap_402bb0& arRhs) const
{
    if (this == &arRhs) {
        return;
    }
    arRhs.table.KillTable(DropEntry_403550);
    EntryIterator_402bb0 it = table.begin();
    const EntryIterator_402bb0 last = table.end();
    for (; it != last; ++it) {
        NoOpPreviousValueFunctor_402cd0 previousValue;
        arRhs.table.SetAtImpl(it->Key, it->Value, previousValue);
    }
}
