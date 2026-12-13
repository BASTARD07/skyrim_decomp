// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16c800 Obj16c800::Function16c800
// CI hash: 0x16c800 ?Function16c800@Obj16c800@@QEAAMXZ
// Adapted bodies: none.
#include "Obj16c800.h"

float Obj16c800::Function16c800()
{
    PtrA16c800* const result = Callee17e840(this, 0x91);
    if (result != nullptr)
    {
        return result->unk18;
    }
    return 0.0f;
}
