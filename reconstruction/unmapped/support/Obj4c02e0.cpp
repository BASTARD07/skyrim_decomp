// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4c02e0 Obj4c02e0::operator++
// CI hash: 0x4c02e0 ??EObj4c02e0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj4c02e0.h"
Obj4c02e0& Obj4c02e0::operator++()
{
    unk00 += 0xC;
    return *this;
}
