// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d4000 Obj13d4000::Function13d4000
// CI hash: 0x13d4000 ?Function13d4000@Obj13d4000@@QEAAXXZ
// Adapted bodies: none.
#include "Obj13d4000.h"

void Obj13d4000::Function13d4000()
{
    Local13d4000 local;
    const auto result1 = Callee12fc810();
    const auto result2 = Callee12fc600(result1);
    local.unk00 = result2;
    Callee13d3190(this, &g_unk13d4000_0, &g_unk13d4000_1);
    Callee13d3060(this, &g_unk13d4000_2, &local);
}
