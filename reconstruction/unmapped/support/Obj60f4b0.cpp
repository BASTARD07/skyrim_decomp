// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60f4b0 Obj60f4b0::Function60f4b0
// CI hash: 0x60f4b0 ?Function60f4b0@Obj60f4b0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj60f4b0.h"

void Obj60f4b0::Function60f4b0()
{
    if (g_unk60f4b0_1 != 0xFFFFFFFFFFFFFFFF)
    {
        if (g_unk60f4b0_0 != 0)
        {
            Callee1257f70(g_unk60f4b0_0, g_unk60f4b0_1);
        }
        g_unk60f4b0_1 = 0xFFFFFFFFFFFFFFFF;
    }
    Callee60f410();
}
