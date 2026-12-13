// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16ba60 Obj16ba60::Function16ba60
// CI hash: 0x16ba60 ?Function16ba60@Obj16ba60@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj16ba60.h"

void Obj16ba60::Function16ba60(std::uint8_t a_arg1)
{
    PtrA16ba60* const result = Callee17e840(this, 0x77);
    if (result != nullptr)
    {
        result->unk10->unk20 = a_arg1;
    }
}
