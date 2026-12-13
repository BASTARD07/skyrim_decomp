// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1402b80 Obj1402b80::Function1402b80
// CI hash: 0x1402b80 ?Function1402b80@Obj1402b80@@QEAAXPEAUDataA1402b80@@0@Z
// Adapted bodies: none.
#include "Obj1402b80.h"

void Obj1402b80::Function1402b80(DataA1402b80* a_arg1, DataA1402b80* a_arg2)
{
    for (auto* it = a_arg1; it != a_arg2; ++it)
    {
        if (it != nullptr)
        {
            Callee126ff30(it, 0);
        }
    }
}
