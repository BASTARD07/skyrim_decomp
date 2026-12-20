// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e7580 Obj4e7580::operator++
// CI hash: 0x4e7580 ??EObj4e7580@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj4e7580.h"
Obj4e7580& Obj4e7580::operator++()
{
    unk00 += 0x18;
    return *this;
}
