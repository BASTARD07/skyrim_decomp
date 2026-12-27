// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc5d7c0 Object_c5d7c0::Object_c5d7c0
// CI hash: 0xc5d7c0 ??0Object_c5d7c0@@QEAA@PEAUObject2_c5d7c0@@PEAXI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_d_o2.cpp:408
// Adapted bodies: Object_c5d7c0::Object_c5d7c0, from src/f4staging/f4blk_1417c0000_d_o2.cpp (0x1417cda10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c5d7c0.h"

// Takes its owner from apArg2, lets Functionc61840 fill the member at 18 from the owner's pointer10 with apArg3 and
// apArg4, keeps apArg4 and leaves the three arrays empty.
Object_c5d7c0::Object_c5d7c0(Object2_c5d7c0* apArg2, void* apArg3, std::uint32_t apArg4) : unk10(apArg2)
{
    auto first = apArg2->pointer10;
    Functionc61840(first, &unk18, apArg3, apArg4);
    unk20 = apArg4;
    unk28 = 0;
    unk30.Reset();
    unk40.Reset();
    unk50.Reset();
}
