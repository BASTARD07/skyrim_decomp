// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x575a90 Obj575a90::operator++
// CI hash: 0x575a90 ??EObj575a90@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj575a90.h"
Obj575a90& Obj575a90::operator++()
{
    unk00 += 0x10;
    return *this;
}
