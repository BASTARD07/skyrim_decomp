// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4d3300 Obj4d3300::operator++
// CI hash: 0x4d3300 ??EObj4d3300@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj4d3300.h"
Obj4d3300& Obj4d3300::operator++()
{
    unk00 += 0x20;
    return *this;
}
