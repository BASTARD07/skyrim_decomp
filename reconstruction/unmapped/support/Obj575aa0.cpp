// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x575aa0 Obj575aa0::operator++
// CI hash: 0x575aa0 ??EObj575aa0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj575aa0.h"
Obj575aa0& Obj575aa0::operator++()
{
    unk00 += 0x40;
    return *this;
}
