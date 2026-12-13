// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1007a20 Obj1007a20::Function1007a20
// CI hash: 0x1007a20 ?Function1007a20@Obj1007a20@@SAXPEAV1@E@Z
// Adapted bodies: none.
#include "Obj1007a20.h"

void Obj1007a20::Function1007a20(Obj1007a20* a_arg0, std::uint8_t a_arg1)
{
    Local1007a20 local;
    if (a_arg0 != nullptr)
    {
        local.unk00 = a_arg1;
        Callee1007a40(a_arg0, &local);
    }
}
