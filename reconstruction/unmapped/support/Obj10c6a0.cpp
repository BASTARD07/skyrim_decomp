// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10c6a0 Obj10c6a0::operator++
// CI hash: 0x10c6a0 ??EObj10c6a0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj10c6a0.h"
Obj10c6a0& Obj10c6a0::operator++()
{
    unk00 += 0x20;
    return *this;
}
