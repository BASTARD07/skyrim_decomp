// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4c0280 Obj4c0280::operator++
// CI hash: 0x4c0280 ??EObj4c0280@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj4c0280.h"
Obj4c0280& Obj4c0280::operator++()
{
    unk00 += 0x2;
    return *this;
}
