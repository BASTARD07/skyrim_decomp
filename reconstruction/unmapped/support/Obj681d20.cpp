// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x681d20 Obj681d20::Function681d20
// CI hash: 0x681d20 ?Function681d20@Obj681d20@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj681d20.h"

bool Obj681d20::Function681d20()
{
    if (unkF8 != nullptr)
    {
        PtrA681d20* const result = Callee6e9a80(unkF8);
        if (result != nullptr && result->unk24 == 0x18)
        {
            return true;
        }
        return false;
    }
    return false;
}
