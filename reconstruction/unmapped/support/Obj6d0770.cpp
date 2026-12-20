// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6d0770 Obj6d0770::operator++
// CI hash: 0x6d0770 ??EObj6d0770@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj6d0770.h"
Obj6d0770& Obj6d0770::operator++()
{
    unk00 += 0x10;
    return *this;
}
