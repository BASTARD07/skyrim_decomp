// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1402990 Obj1402990::Function1402990
// CI hash: 0x1402990 ?Function1402990@Obj1402990@@QEAAXPEAUDataA1402990@@0@Z
// Adapted bodies: none.
#include "Obj1402990.h"

void Obj1402990::Function1402990(DataA1402990* a_arg1, DataA1402990* a_arg2)
{
    for (auto* it = a_arg1; it != a_arg2; ++it)
    {
        if (it != nullptr)
        {
            Callee126e6c0(&it->unk18);
            Callee126e6c0(it);
        }
    }
}
