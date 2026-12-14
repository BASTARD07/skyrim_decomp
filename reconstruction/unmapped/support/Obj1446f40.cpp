// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1446f40 Obj1446f40::Function1446f40
// CI hash: 0x1446f40 ?Function1446f40@Obj1446f40@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1446f40.h"

void Obj1446f40::Function1446f40()
{
    const auto result1 = g_unk1446f40_0(unk68, 0);
    if (result1 == 0)
    {
        const auto result2 = g_unk1446f40_1();
        if (unk74 == 0 && result2 != 0)
        {
            unk74 = result2;
            Callee1446a90(this);
        }
    }
}
