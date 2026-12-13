// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1601b50 Obj1601b50::Function1601b50
// CI hash: 0x1601b50 ?Function1601b50@Obj1601b50@@QEAAPEAUDataA1601b50@@PEAU2@@Z
// Adapted bodies: none.
#include "Obj1601b50.h"

DataA1601b50* Obj1601b50::Function1601b50(DataA1601b50* a_arg1)
{
    if (unkA8 == 0 && unkA0 != nullptr)
    {
        Callee119be0(a_arg1, &unkA0->unk128);
        return a_arg1;
    }
    a_arg1->unk00 = 0;
    a_arg1->unk08 = 0;
    a_arg1->unk10 = 0;
    return a_arg1;
}
