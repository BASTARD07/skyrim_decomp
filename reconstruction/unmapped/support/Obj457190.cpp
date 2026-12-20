// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x457190 Obj457190::operator++
// CI hash: 0x457190 ??EObj457190@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj457190.h"
Obj457190& Obj457190::operator++()
{
    unk00 += 0x10;
    return *this;
}
