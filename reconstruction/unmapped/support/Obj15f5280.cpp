// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f5280 Obj15f5280::Function15f5280
// CI hash: 0x15f5280 ?Function15f5280@Obj15f5280@@QEAAXI@Z
// Adapted bodies: none.
#include "Obj15f5280.h"

void Obj15f5280::Function15f5280(std::uint32_t a_arg1)
{
    if (unk9C != a_arg1)
    {
        if (unkD8 != nullptr)
        {
            Calleecf3270(unkD8);
        }
        unkD8 = 0;
        unk9C = a_arg1;
    }
}
