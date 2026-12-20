// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3dea60 Obj3dea60::operator++
// CI hash: 0x3dea60 ??EObj3dea60@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj3dea60.h"
Obj3dea60& Obj3dea60::operator++()
{
    unk00 += 0x10;
    return *this;
}
