// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4f8780 Obj4f8780::operator++
// CI hash: 0x4f8780 ??EObj4f8780@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj4f8780.h"
Obj4f8780& Obj4f8780::operator++()
{
    unk00 += 0xC;
    return *this;
}
