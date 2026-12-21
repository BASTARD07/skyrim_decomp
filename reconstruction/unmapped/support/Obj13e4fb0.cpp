// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1402900 (unmapped/support/Obj1402900): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Adapted bodies: none.
// 0x13e4fb0 Obj13e4fb0::Function13e4fb0
// CI hash: 0x13e4fb0 ?Function13e4fb0@Obj13e4fb0@@QEAAXPEAUDataA13e4fb0@@0@Z
#include "Obj13e4fb0.h"

// Calls Callee1361130 on unk448 and then Callee12f9f40 for each non-null element in the range from a_arg1 up to a_arg2.
void Obj13e4fb0::Function13e4fb0(DataA13e4fb0* a_arg1, DataA13e4fb0* a_arg2)
{
    for (auto* it = a_arg1; it != a_arg2; ++it)
    {
        if (it != nullptr)
        {
            Callee1361130(&it->unk448);
            Callee12f9f40(it);
        }
    }
}
