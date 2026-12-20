// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x384030 Obj384030::operator++
// CI hash: 0x384030 ??EObj384030@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj384030.h"
Obj384030& Obj384030::operator++()
{
    unk00 += 0x48;
    return *this;
}
