// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5859e0 Obj5859e0::operator++
// CI hash: 0x5859e0 ??EObj5859e0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj5859e0.h"
Obj5859e0& Obj5859e0::operator++()
{
    unk00 += 0x28;
    return *this;
}
