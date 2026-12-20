// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x62c4f0 Obj62c4f0::operator++
// CI hash: 0x62c4f0 ??EObj62c4f0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj62c4f0.h"
Obj62c4f0& Obj62c4f0::operator++()
{
    unk00 += 0xFFFFFFFFFFFFFFF8;
    return *this;
}
