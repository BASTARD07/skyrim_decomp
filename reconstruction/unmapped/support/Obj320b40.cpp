// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x320b40 Obj320b40::operator++
// CI hash: 0x320b40 ??EObj320b40@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj320b40.h"
Obj320b40& Obj320b40::operator++()
{
    unk00 += 0x4;
    return *this;
}
