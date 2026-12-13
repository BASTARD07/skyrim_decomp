// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x895420 Obj895420::Function895420
// CI hash: 0x895420 ?Function895420@Obj895420@@QEAAXPEAUDataA895420@@M@Z
// Adapted bodies: none.
#include "Obj895420.h"

void Obj895420::Function895420(DataA895420* a_arg1, float a_arg2)
{
    const auto result1 = a_arg1->unk00->Vfunc01();
    const auto result2 = Callee4e9880(this, a_arg1->unk08 | (result1 << 0x10), a_arg1, a_arg2, 0.0f);
    if (unk128 == 0)
    {
        unk128 = result2;
    }
}
