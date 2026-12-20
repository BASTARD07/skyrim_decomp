// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x17bf20 Obj17bf20::operator++
// CI hash: 0x17bf20 ??EObj17bf20@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj17bf20.h"
Obj17bf20& Obj17bf20::operator++()
{
    unk00 += 0x10;
    return *this;
}
