// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1402900 (unmapped/support/Obj1402900): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Adapted bodies: none.
// 0x14558b0 Obj14558b0::Function14558b0
// CI hash: 0x14558b0 ?Function14558b0@Obj14558b0@@QEAAXPEAUDataA14558b0@@0@Z
#include "Obj14558b0.h"

// For each non-null entry from a_arg1 up to a_arg2, calls Callee14532d0 on its unk1598 member, then Callee1441dd0 on the entry.
void Obj14558b0::Function14558b0(DataA14558b0* a_arg1, DataA14558b0* a_arg2)
{
    for (auto* it = a_arg1; it != a_arg2; ++it)
    {
        if (it != nullptr)
        {
            Callee14532d0(&it->unk1598);
            Callee1441dd0(it);
        }
    }
}
