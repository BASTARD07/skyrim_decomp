// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x384060 Obj384060::operator++
// CI hash: 0x384060 ??EObj384060@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj384060.h"
Obj384060& Obj384060::operator++()
{
    unk00 += 0x10;
    return *this;
}
