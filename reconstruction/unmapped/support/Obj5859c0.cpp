// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5859c0 Obj5859c0::operator++
// CI hash: 0x5859c0 ??EObj5859c0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj5859c0.h"
Obj5859c0& Obj5859c0::operator++()
{
    unk00 += 0x10;
    return *this;
}
