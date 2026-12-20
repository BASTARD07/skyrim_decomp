// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4571a0 Obj4571a0::operator++
// CI hash: 0x4571a0 ??EObj4571a0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj4571a0.h"
Obj4571a0& Obj4571a0::operator++()
{
    unk00 += 0x10;
    return *this;
}
