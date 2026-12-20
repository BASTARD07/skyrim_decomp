// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x18ec10 Obj18ec10::operator++
// CI hash: 0x18ec10 ??EObj18ec10@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj18ec10.h"
Obj18ec10& Obj18ec10::operator++()
{
    unk00 += 0x10;
    return *this;
}
