// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x106b580 Obj106b580::Function106b580
// CI hash: 0x106b580 ?Function106b580@Obj106b580@@QEAAXXZ
// Adapted bodies: none.
#include "Obj106b580.h"

void Obj106b580::Function106b580()
{
    unk18 |= 0xC0;
    Vfunc2C();
    unk18 &= ~0x40;
    const auto result = Vfunc30();
    unk18 = result == 0 ? (unk18 | 0x80) : (unk18 & 0xFF7F);
}
