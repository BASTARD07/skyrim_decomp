// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d3de0 Obj13d3de0::Function13d3de0
// CI hash: 0x13d3de0 ?Function13d3de0@Obj13d3de0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj13d3de0.h"

void Obj13d3de0::Function13d3de0()
{
    Local13d3de0 local;
    const auto result1 = Callee12fc810();
    const auto result2 = Callee12fc9a0(result1);
    if (result2 == 4)
    {
        local.unk00 = g_unk13d3de0_3;
        Callee13d32b0(this, &g_unk13d3de0_2, &local);
        return;
    }
    local.unk00 = result2 == 7 ? g_unk13d3de0_0 : g_unk13d3de0_1;
    Callee13d32b0(this, &g_unk13d3de0_2, &local);
}
