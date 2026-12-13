// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1db940 Obj1db940::Function1db940
// CI hash: 0x1db940 ?Function1db940@Obj1db940@@QEAAXPEAUDataA1db940@@@Z
// Adapted bodies: none.
#include "Obj1db940.h"

void Obj1db940::Function1db940(DataA1db940* a_arg1)
{
    Local1db940 local;
    if (unk08 != 0)
    {
        local.unk00 = unk08;
        Callee1e6d00(&local, Callee1e5ae0(a_arg1, 0xFFFFFFFF));
        const auto result4 = Callee15a97da(Callee1e5860(local.unk00), 0, &g_unk1db940_0, &g_unk1db940_1, 0);
        unk08 = result4;
        if (result4 == 0)
        {
            if (a_arg1 != nullptr)
            {
                if (g_unk1db940_2 == result4)
                {
                    g_unk1db940_2 = 1;
                    a_arg1->Vfunc32();
                    g_unk1db940_2 = 0;
                }
            }
        }
    }
}
