// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x719f70 Obj719f70::Function719f70
// CI hash: 0x719f70 ?Function719f70@Obj719f70@@QEAAXPEAUDataA719f70@@@Z
// Adapted bodies: none.
#include "Obj719f70.h"

void Obj719f70::Function719f70(DataA719f70* a_arg1)
{
    a_arg1->unkCC |= 4;
    const auto result1 = Callee3ccaa0(a_arg1);
    if (result1 == 0)
    {
        Callee692580(a_arg1);
    }
    Callee6e1490(&a_arg1->unkC0, 0x200);
    const auto result4 = Callee70dce0(this, a_arg1, 0);
    if (result4 != 0)
    {
        const auto result5 = Callee3ccaa0(a_arg1);
        if (result5 != 0)
        {
            Callee692580(a_arg1);
        }
        a_arg1->unkCC &= ~4u;
        Callee6e14d0(&a_arg1->unkC0, 0x200);
    }
}
