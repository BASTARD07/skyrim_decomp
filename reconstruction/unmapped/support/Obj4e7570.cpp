// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e7570 Obj4e7570::operator++
// CI hash: 0x4e7570 ??EObj4e7570@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj4e7570.h"
Obj4e7570& Obj4e7570::operator++()
{
    unk00 += 0x18;
    return *this;
}
