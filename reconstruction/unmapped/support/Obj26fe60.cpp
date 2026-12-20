// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x26fe60 Obj26fe60::operator++
// CI hash: 0x26fe60 ??EObj26fe60@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj26fe60.h"
Obj26fe60& Obj26fe60::operator++()
{
    unk00 += 0x10;
    return *this;
}
