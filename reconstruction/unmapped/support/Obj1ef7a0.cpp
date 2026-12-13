// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1ef7a0 Obj1ef7a0::Function1ef7a0
// CI hash: 0x1ef7a0 ?Function1ef7a0@Obj1ef7a0@@QEAAXPEAUDataA1ef7a0@@@Z
// Adapted bodies: none.
#include "Obj1ef7a0.h"

void Obj1ef7a0::Function1ef7a0(DataA1ef7a0* a_arg1)
{
    Local1ef7a0 local;
    if (unk08 != 0)
    {
        local.unk00 = unk08;
        Callee1e6d00(&local, Callee1e5ae0(a_arg1, 0xFFFFFFFF));
        const auto result4 = Callee15a97da(Callee1e5860(local.unk00), 0, &g_unk1ef7a0_0, &g_unk1ef7a0_1, 0);
        unk08 = result4;
        if (result4 == 0)
        {
            if (a_arg1 != nullptr)
            {
                if (g_unk1ef7a0_2 == result4)
                {
                    g_unk1ef7a0_2 = 1;
                    a_arg1->Vfunc32();
                    g_unk1ef7a0_2 = 0;
                }
            }
        }
    }
}
