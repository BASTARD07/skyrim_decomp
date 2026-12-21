// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header of 0x638f20).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the names of the table and its method come with the included header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x638f10 Owner638f10::Function638f10
// CI hash: 0x638f10 ?Function638f10@Owner638f10@@QEAAXXZ
// Adapted bodies: none
#include "Owner638f10_638f10.h"

// guess: clears the table it holds.
void Owner638f10::Function638f10()
{
    unk08.KillTable();
}
