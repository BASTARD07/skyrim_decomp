// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5859f0 Obj5859f0::operator++
// CI hash: 0x5859f0 ??EObj5859f0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj5859f0.h"
Obj5859f0& Obj5859f0::operator++()
{
    unk00 += 0x4;
    return *this;
}
