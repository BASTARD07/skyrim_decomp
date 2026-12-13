// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16c4a0 Obj16c4a0::Function16c4a0
// CI hash: 0x16c4a0 ?Function16c4a0@Obj16c4a0@@QEAAMXZ
// Adapted bodies: none.
#include "Obj16c4a0.h"

float Obj16c4a0::Function16c4a0()
{
    PtrA16c4a0* const result = Callee17e840(this, 0x91);
    if (result != nullptr)
    {
        return result->unk10;
    }
    return 0.0f;
}
