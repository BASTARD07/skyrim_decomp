// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x575a80 Obj575a80::operator++
// CI hash: 0x575a80 ??EObj575a80@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj575a80.h"
Obj575a80& Obj575a80::operator++()
{
    unk00 += 0x40;
    return *this;
}
