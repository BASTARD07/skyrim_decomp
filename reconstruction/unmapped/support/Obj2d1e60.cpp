// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2d1e60 Obj2d1e60::operator++
// CI hash: 0x2d1e60 ??EObj2d1e60@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj2d1e60.h"
Obj2d1e60& Obj2d1e60::operator++()
{
    unk00 += 0x4;
    return *this;
}
