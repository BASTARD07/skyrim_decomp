// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f72d0 Obj15f72d0::Function15f72d0
// CI hash: 0x15f72d0 ?Function15f72d0@Obj15f72d0@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj15f72d0.h"

void Obj15f72d0::Function15f72d0(std::uint8_t a_arg1)
{
    if (a_arg1 != 0)
    {
        Callee15ea900(unk98);
        return;
    }
    if (unk88 != 0)
    {
        Callee1602c20(unk68);
        return;
    }
    if (unk70 == 0)
    {
        Callee1602f10(unk68);
        Callee15f6f10(this);
    }
}
