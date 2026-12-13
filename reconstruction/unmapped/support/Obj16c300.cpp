// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16c300 Obj16c300::Function16c300
// CI hash: 0x16c300 ?Function16c300@Obj16c300@@QEAAMXZ
// Adapted bodies: none.
#include "Obj16c300.h"

float Obj16c300::Function16c300()
{
    PtrA16c300* const result = Callee17e840(this, 0x59);
    if (result != nullptr)
    {
        return result->unk10;
    }
    return 0.0f;
}
