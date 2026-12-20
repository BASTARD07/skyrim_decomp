// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3fc790 Obj3fc790::operator++
// CI hash: 0x3fc790 ??EObj3fc790@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj3fc790.h"
Obj3fc790& Obj3fc790::operator++()
{
    unk00 += 0x18;
    return *this;
}
