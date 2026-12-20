// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x55c2a0 Obj55c2a0::operator++
// CI hash: 0x55c2a0 ??EObj55c2a0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj55c2a0.h"
Obj55c2a0& Obj55c2a0::operator++()
{
    unk00 += 0x10;
    return *this;
}
