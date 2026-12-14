// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x67f510 Obj67f510::Function67f510
// CI hash: 0x67f510 ?Function67f510@Obj67f510@@QEAAXPEAUDataA67f510@@@Z
// Adapted bodies: none.
#include "Obj67f510.h"

void Obj67f510::Function67f510(DataA67f510* a_arg1)
{
    Local67f510 local;
    if (unkF8 != nullptr)
    {
        if (a_arg1 != nullptr && (a_arg1->unk28 & 0x3FF) == 0)
        {
            local.unk00 = g_unk67f510_0;
            Callee6e9750(unkF8, this, &local);
            return;
        }
        Callee17e640(&local, a_arg1);
        Callee6e9750(unkF8, this, &local);
    }
}
