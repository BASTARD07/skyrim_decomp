// Source exposure: mixed (compared function from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// 0x98ebe0 BSTScatterTable<ScatterTableTraits_98ebe0>::Rehash
// CI hash: 0x98ebe0 ?Rehash@?$BSTScatterTable@UScatterTableTraits_98ebe0@@@@QEAAXXZ
// Labels: FreeFunction_98ebe0.h.
#include "FreeFunction_98ebe0.h"

// Gives the table the array inside it as its block, with all entries free. NOTE: on a table already in use it would free
// every entry before it looks at the old ones, because the block is the same.
template void BSTScatterTable<ScatterTableTraits_98ebe0>::Rehash();
