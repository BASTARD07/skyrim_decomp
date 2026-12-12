// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x25eaf0 Obj25eaf0::Function25eaf0
// CI hash: 0x25eaf0 ?Function25eaf0@Obj25eaf0@@QEAAXPEAUDataA25eaf0@@@Z
// Adapted bodies: none.
#include "Obj25eaf0.h"

void Obj25eaf0::Function25eaf0(DataA25eaf0* a_arg1)
{
    if (a_arg1 != nullptr)
    {
        unk00 = a_arg1->unk00;
        Callee25ea10(this, a_arg1->unk08);
        unk01 = a_arg1->unk01;
    }
}
