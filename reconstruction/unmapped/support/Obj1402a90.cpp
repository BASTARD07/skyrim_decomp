// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1402900 (unmapped/support/Obj1402900): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Adapted bodies: none.
// 0x1402a90 Obj1402a90::Function1402a90
// CI hash: 0x1402a90 ?Function1402a90@Obj1402a90@@QEAAXPEAUDataA1402a90@@0@Z
#include "Obj1402a90.h"

// For each non-null entry from a_arg1 up to a_arg2, calls Callee134fe40 on its unk5750 member, then Callee126eab0 on the entry.
void Obj1402a90::Function1402a90(DataA1402a90* a_arg1, DataA1402a90* a_arg2)
{
    for (auto* it = a_arg1; it != a_arg2; ++it)
    {
        if (it != nullptr)
        {
            Callee134fe40(&it->unk5750);
            Callee126eab0(it);
        }
    }
}
