// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1291040 Obj1291040::Function1291040
// CI hash: 0x1291040 ?Function1291040@Obj1291040@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1291040.h"

void Obj1291040::Function1291040()
{
    const auto result1 = Callee12fcaf0();
    if (result1 != 0)
    {
        const auto result2 = Callee12fc5f0();
        Callee12fd460(result2);
        return;
    }
}
