// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x111c00 Obj111c00::operator++
// CI hash: 0x111c00 ??EObj111c00@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj111c00.h"
Obj111c00& Obj111c00::operator++()
{
    unk00 += 0x28;
    return *this;
}
