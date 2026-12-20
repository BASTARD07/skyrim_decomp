// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x641050 Obj641050::operator++
// CI hash: 0x641050 ??EObj641050@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj641050.h"
Obj641050& Obj641050::operator++()
{
    unk00 += 0x10;
    return *this;
}
