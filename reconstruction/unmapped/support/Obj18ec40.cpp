// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x18ec40 Obj18ec40::operator++
// CI hash: 0x18ec40 ??EObj18ec40@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj18ec40.h"
Obj18ec40& Obj18ec40::operator++()
{
    unk00 += 0x18;
    return *this;
}
