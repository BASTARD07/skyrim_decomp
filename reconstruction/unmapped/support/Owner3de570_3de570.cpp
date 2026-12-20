// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header of 0x3de6c0).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the names of the table and its method come with the included header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3de570 Owner3de570::Function3de570
// CI hash: 0x3de570 ?Function3de570@Owner3de570@@QEAAXXZ
// Adapted bodies: none
#include "Owner3de570_3de570.h"

// guess: clears the table it holds.
void Owner3de570::Function3de570()
{
    unk08.KillTable();
}
