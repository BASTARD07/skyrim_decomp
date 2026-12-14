// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1199300 Obj1199300::Function1199300
// CI hash: 0x1199300 ?Function1199300@Obj1199300@@SAXPEAV1@I@Z
// Adapted bodies: none.
#include "Obj1199300.h"

void Obj1199300::Function1199300(Obj1199300* a_arg0, std::uint32_t a_arg1)
{
    if (a_arg0 != nullptr)
    {
        if (a_arg1 != 8)
        {
            Callee11a16f0(a_arg0, &g_unk1199300_0);
        }
        a_arg0->unk150 |= 0x10;
        a_arg0->unk1C4 = a_arg1;
    }
}
