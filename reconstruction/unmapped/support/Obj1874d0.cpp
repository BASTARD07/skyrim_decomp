// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1874d0 Obj1874d0::Function1874d0
// CI hash: 0x1874d0 ?Function1874d0@Obj1874d0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj1874d0.h"

void Obj1874d0::Function1874d0(std::uint64_t a_arg1)
{
    Local1874d0 local;
    Callee639b00(a_arg1, unk00, 0);
    if (unk08 != nullptr)
    {
        local.unk00 = unk08->unk18;
        Callee639f00(a_arg1, &local, 4, 4, 0);
        return;
    }
    local.unk00 = 0xFFFFFFFF;
    Callee639f00(a_arg1, &local, 4, 4, 0);
}
