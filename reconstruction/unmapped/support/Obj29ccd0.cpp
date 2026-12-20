// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x29ccd0 Obj29ccd0::operator++
// CI hash: 0x29ccd0 ??EObj29ccd0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj29ccd0.h"
Obj29ccd0& Obj29ccd0::operator++()
{
    unk00 += 0x4;
    return *this;
}
