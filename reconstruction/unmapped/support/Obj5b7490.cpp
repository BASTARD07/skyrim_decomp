// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b7490 Obj5b7490::operator++
// CI hash: 0x5b7490 ??EObj5b7490@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj5b7490.h"
Obj5b7490& Obj5b7490::operator++()
{
    unk00 += 0x4;
    return *this;
}
