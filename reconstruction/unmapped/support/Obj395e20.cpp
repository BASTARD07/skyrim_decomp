// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x395e20 Obj395e20::Function395e20
// CI hash: 0x395e20 ?Function395e20@Obj395e20@@QEAAXPEAUDataA395e20@@@Z
// Adapted bodies: none.
#include "Obj395e20.h"

void Obj395e20::Function395e20(DataA395e20* a_arg1)
{
    Local395e20 local;
    if (unk10 != 0)
    {
        local.unk00 = unk10;
        Callee1e6d00(&local, Callee1e5ae0(a_arg1, 0xFFFFFFFF));
        const auto result4 = Callee15a97da(Callee1e5860(local.unk00), 0, &g_unk395e20_0, &g_unk395e20_1, 0);
        unk10 = result4;
        if (result4 == 0)
        {
            if (g_unk395e20_2 == result4)
            {
                g_unk395e20_2 = 1;
                a_arg1->Vfunc32();
                g_unk395e20_2 = 0;
            }
        }
    }
}
