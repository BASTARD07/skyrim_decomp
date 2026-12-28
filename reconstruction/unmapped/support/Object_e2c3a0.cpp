// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; bscore/MemoryContextImpl_d7d810.h, unmapped/support/Obje25250.h and unmapped/support/Obje251c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xe2c3a0 Object_e2c3a0::~Object_e2c3a0
// CI hash: 0xe2c3a0 ??1Object_e2c3a0@@UEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142390000_e_o2.cpp:1262
// Adapted bodies: Object_e2c3a0::~Object_e2c3a0, from src/f4staging/f4blk_142390000_e_o2.cpp (0x14239ef40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// table, last, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named above
// Functione25250, Functione251c0, Functione2c480, Functione2c540, tableRef, Clear: from the included headers, labelled there
#include "Object_e2c3a0.h"

// Empties and frees the table, cleans up the four members and drops the three references.
Object_e2c3a0::~Object_e2c3a0()
{
    tableRef.Clear();
    member1D0.Functione25250();
    member1B0.Functione251c0();
    member108.Functione2c480();
    member50.Functione2c540();
}
