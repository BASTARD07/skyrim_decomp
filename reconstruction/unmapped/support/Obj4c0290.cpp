// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4c0290 Obj4c0290::operator++
// CI hash: 0x4c0290 ??EObj4c0290@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj4c0290.h"
Obj4c0290& Obj4c0290::operator++()
{
    unk00 += 0x10;
    return *this;
}
