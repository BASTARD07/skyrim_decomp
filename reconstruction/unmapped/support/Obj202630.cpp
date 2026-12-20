// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x202630 Obj202630::operator++
// CI hash: 0x202630 ??EObj202630@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj202630.h"
Obj202630& Obj202630::operator++()
{
    unk00 += 0xFFFFFFFFFFFFFFF8;
    return *this;
}
