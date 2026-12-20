// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5517e0 Obj5517e0::operator++
// CI hash: 0x5517e0 ??EObj5517e0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj5517e0.h"
Obj5517e0& Obj5517e0::operator++()
{
    unk00 += 0x18;
    return *this;
}
