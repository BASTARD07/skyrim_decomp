// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14ebfa0 Obj14ebfa0::Function14ebfa0
// CI hash: 0x14ebfa0 ?Function14ebfa0@Obj14ebfa0@@SAXPEAV1@_K@Z
// Adapted bodies: none.
#include "Obj14ebfa0.h"

void Obj14ebfa0::Function14ebfa0(Obj14ebfa0* a_arg0, std::uint64_t a_arg1)
{
    Local14ebfa0 local;
    if (a_arg0 != nullptr)
    {
        local.unk00 = a_arg1;
        Callee14ecf30(a_arg0, &local);
    }
}
