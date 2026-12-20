// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x453280 Obj453280::operator++
// CI hash: 0x453280 ??EObj453280@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj453280.h"
Obj453280& Obj453280::operator++()
{
    unk00 += 0x30;
    return *this;
}
