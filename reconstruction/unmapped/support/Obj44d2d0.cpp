// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x44d2d0 Obj44d2d0::operator++
// CI hash: 0x44d2d0 ??EObj44d2d0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj44d2d0.h"
Obj44d2d0& Obj44d2d0::operator++()
{
    unk00 += 0x10;
    return *this;
}
