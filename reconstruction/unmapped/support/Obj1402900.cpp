// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1402900 Obj1402900::Function1402900
// CI hash: 0x1402900 ?Function1402900@Obj1402900@@QEAAXPEAUDataA1402900@@0@Z
// Adapted bodies: none.
#include "Obj1402900.h"

void Obj1402900::Function1402900(DataA1402900* a_arg1, DataA1402900* a_arg2)
{
    for (auto* it = a_arg1; it != a_arg2; ++it)
    {
        if (it != nullptr)
        {
            Callee1361130(&it->unkA8);
            Callee1361130(it);
        }
    }
}
