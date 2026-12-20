// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f2370 Obj5f2370::operator++
// CI hash: 0x5f2370 ??EObj5f2370@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj5f2370.h"
Obj5f2370& Obj5f2370::operator++()
{
    unk00 += 0xFFFFFFFFFFFFFFF8;
    return *this;
}
