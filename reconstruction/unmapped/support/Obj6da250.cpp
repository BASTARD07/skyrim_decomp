// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6da250 Obj6da250::Function6da250
// CI hash: 0x6da250 ?Function6da250@Obj6da250@@SAXPEAV1@_K@Z
// Adapted bodies: none.
#include "Obj6da250.h"

void Obj6da250::Function6da250(Obj6da250* a_arg0, std::uint64_t a_arg1)
{
    Local6da250 local;
    if (a_arg0 != nullptr && a_arg1 != 0)
    {
        local.unk00 = a_arg0;
        local.unk08 = a_arg1;
        Callee6daea0(Callee6db5e0(), &local);
    }
}
