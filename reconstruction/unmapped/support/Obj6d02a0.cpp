// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6d02a0 Obj6d02a0::Function6d02a0
// CI hash: 0x6d02a0 ?Function6d02a0@Obj6d02a0@@SAXPEAV1@_KE@Z
// Adapted bodies: none.
#include "Obj6d02a0.h"

void Obj6d02a0::Function6d02a0(Obj6d02a0* a_arg0, std::uint64_t a_arg1, std::uint8_t a_arg2)
{
    Local6d02a0 local;
    if (a_arg0 != nullptr)
    {
        local.unk00 = a_arg0;
        local.unk08 = a_arg1;
        local.unk10 = a_arg2;
        Callee6d10f0(Callee6d1750(), &local);
    }
}
