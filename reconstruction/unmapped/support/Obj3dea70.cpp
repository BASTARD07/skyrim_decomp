// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3dea70 Obj3dea70::operator++
// CI hash: 0x3dea70 ??EObj3dea70@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj3dea70.h"
Obj3dea70& Obj3dea70::operator++()
{
    unk00 += 0x4;
    return *this;
}
