// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x36d790 Obj36d790::operator++
// CI hash: 0x36d790 ??EObj36d790@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj36d790.h"
Obj36d790& Obj36d790::operator++()
{
    unk00 += 0x10;
    return *this;
}
