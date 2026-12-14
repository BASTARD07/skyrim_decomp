// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16085e0 Obj16085e0::Function16085e0
// CI hash: 0x16085e0 ?Function16085e0@Obj16085e0@@QEAAXI@Z
// Adapted bodies: none.
#include "Obj16085e0.h"

void Obj16085e0::Function16085e0(std::uint32_t a_arg1)
{
    if (unkD0 != a_arg1)
    {
        if (unkD8 != nullptr)
        {
            Calleecf3270(unkD8);
        }
        unkD8 = 0;
        unkD0 = a_arg1;
    }
}
