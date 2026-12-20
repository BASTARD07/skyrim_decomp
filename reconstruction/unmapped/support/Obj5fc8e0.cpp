// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5fc8e0 Obj5fc8e0::operator++
// CI hash: 0x5fc8e0 ??EObj5fc8e0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj5fc8e0.h"
Obj5fc8e0& Obj5fc8e0::operator++()
{
    unk00 += 0x198;
    return *this;
}
