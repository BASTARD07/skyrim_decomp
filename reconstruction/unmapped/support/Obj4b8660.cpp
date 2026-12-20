// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4b8660 Obj4b8660::operator++
// CI hash: 0x4b8660 ??EObj4b8660@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj4b8660.h"
Obj4b8660& Obj4b8660::operator++()
{
    unk00 += 0x38;
    return *this;
}
