// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x29ccc0 Obj29ccc0::operator++
// CI hash: 0x29ccc0 ??EObj29ccc0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj29ccc0.h"
Obj29ccc0& Obj29ccc0::operator++()
{
    unk00 += 0x10;
    return *this;
}
