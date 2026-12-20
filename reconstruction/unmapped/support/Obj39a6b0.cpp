// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x39a6b0 Obj39a6b0::operator++
// CI hash: 0x39a6b0 ??EObj39a6b0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj39a6b0.h"
Obj39a6b0& Obj39a6b0::operator++()
{
    unk00 += 0x10;
    return *this;
}
