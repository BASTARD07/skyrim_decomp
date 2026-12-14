// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f5170 Obj15f5170::Function15f5170
// CI hash: 0x15f5170 ?Function15f5170@Obj15f5170@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj15f5170.h"

void Obj15f5170::Function15f5170(std::uint8_t a_arg1)
{
    if (unkE0 != a_arg1)
    {
        if (unkD8 != nullptr)
        {
            Calleecf3270(unkD8);
        }
        unkD8 = 0;
        unkE0 = a_arg1;
    }
}
