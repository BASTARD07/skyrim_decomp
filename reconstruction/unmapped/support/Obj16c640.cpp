// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16c640 Obj16c640::Function16c640
// CI hash: 0x16c640 ?Function16c640@Obj16c640@@QEAAMXZ
// Adapted bodies: none.
#include "Obj16c640.h"

float Obj16c640::Function16c640()
{
    PtrA16c640* const result = Callee17e840(this, 0x91);
    if (result != nullptr)
    {
        return result->unk14;
    }
    return 0.0f;
}
