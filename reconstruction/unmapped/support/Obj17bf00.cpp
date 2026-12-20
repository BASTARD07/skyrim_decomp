// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x17bf00 Obj17bf00::operator++
// CI hash: 0x17bf00 ??EObj17bf00@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj17bf00.h"
Obj17bf00& Obj17bf00::operator++()
{
    unk00 += 0x10;
    return *this;
}
