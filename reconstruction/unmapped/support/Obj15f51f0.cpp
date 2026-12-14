// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f51f0 Obj15f51f0::Function15f51f0
// CI hash: 0x15f51f0 ?Function15f51f0@Obj15f51f0@@QEAAXI@Z
// Adapted bodies: none.
#include "Obj15f51f0.h"

void Obj15f51f0::Function15f51f0(std::uint32_t a_arg1)
{
    if (unk98 != a_arg1)
    {
        if (unkD8 != nullptr)
        {
            Calleecf3270(unkD8);
        }
        unkD8 = 0;
        unk98 = a_arg1;
    }
}
