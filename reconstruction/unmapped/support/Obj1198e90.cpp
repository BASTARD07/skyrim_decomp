// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1198e90 Obj1198e90::Function1198e90
// CI hash: 0x1198e90 ?Function1198e90@Obj1198e90@@SAXPEAV1@_K@Z
// Adapted bodies: none.
#include "Obj1198e90.h"

void Obj1198e90::Function1198e90(Obj1198e90* a_arg0, std::uint64_t a_arg1)
{
    if (a_arg0 != nullptr)
    {
        if ((a_arg0->unk150 & 0x40) == 0)
        {
            Callee11ab750(a_arg0);
            Callee11a01a0(a_arg0, a_arg1);
            return;
        }
        Callee11a16f0(a_arg0, &g_unk1198e90_0);
        Callee11a01a0(a_arg0, a_arg1);
    }
}
