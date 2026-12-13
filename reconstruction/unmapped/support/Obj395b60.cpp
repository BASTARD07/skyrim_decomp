// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x395b60 Obj395b60::Function395b60
// CI hash: 0x395b60 ?Function395b60@Obj395b60@@QEAAXPEAUDataA395b60@@@Z
// Adapted bodies: none.
#include "Obj395b60.h"

void Obj395b60::Function395b60(DataA395b60* a_arg1)
{
    Local395b60 local;
    if (unk10 != 0)
    {
        local.unk00 = unk10;
        Callee1e6d00(&local, Callee1e5ae0(a_arg1, 0xFFFFFFFF));
        const auto result4 = Callee15a97da(Callee1e5860(local.unk00), 0, &g_unk395b60_0, &g_unk395b60_1, 0);
        unk10 = result4;
        if (result4 == 0)
        {
            if (g_unk395b60_2 == result4)
            {
                g_unk395b60_2 = 1;
                a_arg1->Vfunc32();
                g_unk395b60_2 = 0;
            }
        }
    }
}
