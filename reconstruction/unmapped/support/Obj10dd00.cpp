// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10dd00 Obj10dd00::operator++
// CI hash: 0x10dd00 ??EObj10dd00@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj10dd00.h"
Obj10dd00& Obj10dd00::operator++()
{
    unk00 += 0x10;
    return *this;
}
