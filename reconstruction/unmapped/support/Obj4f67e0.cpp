// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4f67e0 Obj4f67e0::operator++
// CI hash: 0x4f67e0 ??EObj4f67e0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj4f67e0.h"
Obj4f67e0& Obj4f67e0::operator++()
{
    unk00 += 0x50;
    return *this;
}
