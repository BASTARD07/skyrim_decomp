// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10dcc0 Obj10dcc0::operator++
// CI hash: 0x10dcc0 ??EObj10dcc0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj10dcc0.h"
Obj10dcc0& Obj10dcc0::operator++()
{
    unk00 += 0x10;
    return *this;
}
