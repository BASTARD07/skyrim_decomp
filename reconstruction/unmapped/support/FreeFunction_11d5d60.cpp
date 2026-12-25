// Source exposure: mixed (compared function from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// 0x11d5d60 BSTScatterTable<ScatterTableTraits_11d5d60>::Rehash
// CI hash: 0x11d5d60 ?Rehash@?$BSTScatterTable@UScatterTableTraits_11d5d60@@@@QEAAXXZ
// Labels: FreeFunction_11d5d60.h.
#include "FreeFunction_11d5d60.h"

// Gives the table the array inside it as its block, with all entries free. NOTE: on a table already in use it would free
// every entry before it looks at the old ones, because the block is the same.
template void BSTScatterTable<ScatterTableTraits_11d5d60>::Rehash();
