// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x17bf10 Obj17bf10::operator++
// CI hash: 0x17bf10 ??EObj17bf10@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj17bf10.h"
Obj17bf10& Obj17bf10::operator++()
{
    unk00 += 0x10;
    return *this;
}
