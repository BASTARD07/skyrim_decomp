// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x90a8c0 Obj90a8c0::Function90a8c0
// CI hash: 0x90a8c0 ?Function90a8c0@Obj90a8c0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj90a8c0.h"

void Obj90a8c0::Function90a8c0()
{
    if (g_unk90a8c0_2 == 0)
    {
        Callee1b47f0(g_unk90a8c0_0, g_unk90a8c0_1 + 0x90, 1, 0);
        Callee1b47f0(g_unk90a8c0_0, g_unk90a8c0_1 + 0x90, 3, 0);
        g_unk90a8c0_2 = 1;
    }
}
