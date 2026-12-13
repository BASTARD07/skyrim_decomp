// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16c9c0 Obj16c9c0::Function16c9c0
// CI hash: 0x16c9c0 ?Function16c9c0@Obj16c9c0@@QEAAMXZ
// Adapted bodies: none.
#include "Obj16c9c0.h"

float Obj16c9c0::Function16c9c0()
{
    PtrA16c9c0* const result = Callee17e840(this, 0x91);
    if (result != nullptr)
    {
        return result->unk1C;
    }
    return g_unk16c9c0_0;
}
