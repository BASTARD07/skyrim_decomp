// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x58f050 Obj58f050::operator++
// CI hash: 0x58f050 ??EObj58f050@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj58f050.h"
Obj58f050& Obj58f050::operator++()
{
    unk00 += 0x198;
    return *this;
}
