// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1095730 BSTScatterTable<ScatterTableTraits_1095730>::SetAtImpl
// CI hash: 0x1095730 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_1095730@@@@QEAA_NAEB_KAEBV?$CountedReference@UObject_1095730@@@@AEAUNoOpPreviousValueFunctor@@@Z
// 0x1096030 BSTScatterTable<ScatterTableTraits_1095730>::Rehash
// CI hash: 0x1096030 ?Rehash@?$BSTScatterTable@UScatterTableTraits_1095730@@@@QEAAXXZ
// Adapted bodies: none.
#include "ScatterTableTraits_1095730.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x1096030, below.
template bool BSTScatterTable<ScatterTableTraits_1095730>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);

// Gives the table the array inside it as its block, with all entries free. NOTE: on a table already in use it would free
// every entry before it looks at the old ones, because the block is the same.
template void BSTScatterTable<ScatterTableTraits_1095730>::Rehash();
