// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x544aa0 Obj544aa0::operator++
// CI hash: 0x544aa0 ??EObj544aa0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj544aa0.h"
Obj544aa0& Obj544aa0::operator++()
{
    unk00 += 0xC;
    return *this;
}
