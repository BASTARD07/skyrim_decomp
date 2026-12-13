// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6b7160 Obj6b7160::Function6b7160
// CI hash: 0x6b7160 ?Function6b7160@Obj6b7160@@SAXPEAV1@_K@Z
// Adapted bodies: none.
#include "Obj6b7160.h"

void Obj6b7160::Function6b7160(Obj6b7160* a_arg0, std::uint64_t a_arg1)
{
    Local6b7160 local;
    if (a_arg0 != nullptr && a_arg1 != 0)
    {
        local.unk00 = a_arg0;
        local.unk08 = a_arg1;
        Callee6bf4b0(Callee6c0db0(), &local);
    }
}
