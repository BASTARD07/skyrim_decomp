// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1308ef0 Obj1308ef0::Function1308ef0
// CI hash: 0x1308ef0 ?Function1308ef0@Obj1308ef0@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj1308ef0.h"

bool Obj1308ef0::Function1308ef0()
{
    const auto result1 = Callee1396630(unkB8);
    if (result1 != 0)
    {
        const auto result2 = Callee13967a0(unkB8);
        if (result2 == 0)
        {
            return true;
        }
        return false;
    }
    return false;
}
