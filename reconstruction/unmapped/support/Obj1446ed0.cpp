// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1446ed0 Obj1446ed0::Function1446ed0
// CI hash: 0x1446ed0 ?Function1446ed0@Obj1446ed0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1446ed0.h"

void Obj1446ed0::Function1446ed0()
{
    const auto result1 = Callee13de660(unk68, &unk78);
    if (result1 != 0)
    {
        if (unk74 == 0)
        {
            unk74 = result1;
            Callee1446a90(this);
        }
        return;
    }
    const auto result2 = g_unk1446ed0_0(unk68, 0);
    if (result2 == 0)
    {
        const auto result3 = g_unk1446ed0_1();
        if (unk74 == 0 && result3 != 0)
        {
            unk74 = result3;
            Callee1446a90(this);
        }
    }
}
