// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x735340 Obj735340::operator++
// CI hash: 0x735340 ??EObj735340@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj735340.h"
Obj735340& Obj735340::operator++()
{
    unk00 += 0x10;
    return *this;
}
