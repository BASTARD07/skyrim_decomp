// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1421210 Obj1421210::Function1421210
// CI hash: 0x1421210 ?Function1421210@Obj1421210@@QEAAXPEAUDataA1421210@@PEAUDataB1421210@@@Z
// Adapted bodies: none.
#include "Obj1421210.h"

void Obj1421210::Function1421210(DataA1421210* a_arg1, DataB1421210* a_arg2)
{
    Local1421210 local;
    const auto result = g_unk1421210_0(0x3C0);
    local.unk00 = a_arg2->unk00;
    Callee146f3a0(result, this, a_arg1->unk00, &local);
}
