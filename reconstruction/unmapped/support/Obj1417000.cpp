// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1417000 Obj1417000::Function1417000
// CI hash: 0x1417000 ?Function1417000@Obj1417000@@QEAAXPEAUDataA1417000@@0@Z
// Adapted bodies: none.
#include "Obj1417000.h"

void Obj1417000::Function1417000(DataA1417000* a_arg1, DataA1417000* a_arg2)
{
    for (auto* it = a_arg1; it != a_arg2; ++it)
    {
        if (it != nullptr)
        {
            Callee12fad10(it, 0);
        }
    }
}
