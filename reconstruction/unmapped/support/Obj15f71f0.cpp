// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f71f0 Obj15f71f0::Function15f71f0
// CI hash: 0x15f71f0 ?Function15f71f0@Obj15f71f0@@QEAAIXZ
// Adapted bodies: none.
#include "Obj15f71f0.h"

std::uint32_t Obj15f71f0::Function15f71f0()
{
    if (unk70 == 1)
    {
        return Callee15ea740(unk98);
    }
    if (unk88 != 0)
    {
        return Callee1602c20(unk68);
    }
    if (unk70 == 0)
    {
        Callee1602f10(unk68);
        return Callee15f6f10(this);
    }
    return unk70;
}
