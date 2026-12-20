// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5dda70 Obj5dda70::operator++
// CI hash: 0x5dda70 ??EObj5dda70@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj5dda70.h"
Obj5dda70& Obj5dda70::operator++()
{
    unk00 += 0x4;
    return *this;
}
