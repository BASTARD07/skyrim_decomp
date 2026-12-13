// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13759c0 Obj13759c0::Function13759c0
// CI hash: 0x13759c0 ?Function13759c0@Obj13759c0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj13759c0.h"

void Obj13759c0::Function13759c0()
{
    const auto result1 = g_unk13759c0_0(unk218, 0);
    if (result1 == 0)
    {
        const auto result2 = g_unk13759c0_1();
        if (unk224 == 0 && result2 != 0)
        {
            unk224 = result2;
            Callee1375120(this);
        }
    }
}
