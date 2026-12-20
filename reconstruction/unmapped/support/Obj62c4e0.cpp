// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x62c4e0 Obj62c4e0::operator++
// CI hash: 0x62c4e0 ??EObj62c4e0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj62c4e0.h"
Obj62c4e0& Obj62c4e0::operator++()
{
    unk00 += 0x48;
    return *this;
}
