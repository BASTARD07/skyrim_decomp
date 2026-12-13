// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1428210 Obj1428210::Function1428210
// CI hash: 0x1428210 ?Function1428210@Obj1428210@@QEAAAEAV1@PEAUDataA1428210@@@Z
// Adapted bodies: none.
#include "Obj1428210.h"

Obj1428210& Obj1428210::Function1428210(DataA1428210* a_arg1)
{
    const auto saved = a_arg1->unk00;
    PtrA1428210* const result = g_unk1428210_0(0x10);
    result->unk00 = saved->unk00;
    result->unk08 = saved->unk08;
    unk00 = result;
    unk08 = &g_unk1428210_1;
    return *this;
}
