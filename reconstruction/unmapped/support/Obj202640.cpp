// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x202640 Obj202640::operator++
// CI hash: 0x202640 ??EObj202640@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj202640.h"
Obj202640& Obj202640::operator++()
{
    unk00 += 0xFFFFFFFFFFFFFFF8;
    return *this;
}
