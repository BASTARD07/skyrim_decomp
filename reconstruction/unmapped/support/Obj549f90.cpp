// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x549f90 Obj549f90::operator++
// CI hash: 0x549f90 ??EObj549f90@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj549f90.h"
Obj549f90& Obj549f90::operator++()
{
    unk00 += 0x20;
    return *this;
}
