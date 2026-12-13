// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16ba20 Obj16ba20::Function16ba20
// CI hash: 0x16ba20 ?Function16ba20@Obj16ba20@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj16ba20.h"

bool Obj16ba20::Function16ba20()
{
    PtrA16ba20* const result = Callee17e840(this, 0x77);
    if (result != nullptr && result->unk10->unk20 == 0)
    {
        if (result->unk10->unk18 == 0)
        {
            if (result->unk10->unk10 != 0)
            {
                return false;
            }
            return true;
        }
        return false;
    }
    return true;
}
