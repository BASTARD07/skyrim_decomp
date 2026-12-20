// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x596590 Obj596590::operator++
// CI hash: 0x596590 ??EObj596590@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj596590.h"
Obj596590& Obj596590::operator++()
{
    unk00 += 0x18;
    return *this;
}
