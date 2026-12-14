// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f52d0 Obj15f52d0::Function15f52d0
// CI hash: 0x15f52d0 ?Function15f52d0@Obj15f52d0@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj15f52d0.h"

void Obj15f52d0::Function15f52d0(std::uint8_t a_arg1)
{
    if (unkBA != a_arg1)
    {
        if (unkD8 != nullptr)
        {
            Calleecf3270(unkD8);
        }
        unkD8 = 0;
        unkBA = a_arg1;
        unkB9 = a_arg1;
    }
}
