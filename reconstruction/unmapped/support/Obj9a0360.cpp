// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9a0360 Obj9a0360::Function9a0360
// CI hash: 0x9a0360 ?Function9a0360@Obj9a0360@@QEAAXXZ
// Adapted bodies: none.
#include "Obj9a0360.h"

void Obj9a0360::Function9a0360()
{
    if (g_unk9a0360_6 != 0)
    {
        if (g_unk9a0360_0 != 0)
        {
            Callee9a0ba0(this);
        }
        if (g_unk9a0360_1 == 0)
        {
            Callee9a0600();
        }
        if (g_unk9a0360_2 != 0)
        {
            g_unk9a0360_3->Vfunc38(g_unk9a0360_2);
        }
        g_unk9a0360_4 = 0;
        PtrA9a0360* const result = Callee65c8f0(g_unk9a0360_5);
        result->unk131 = 1;
        g_unk9a0360_6 = 0;
    }
}
