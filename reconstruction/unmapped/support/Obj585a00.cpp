// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x585a00 Obj585a00::operator++
// CI hash: 0x585a00 ??EObj585a00@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj585a00.h"
Obj585a00& Obj585a00::operator++()
{
    unk00 += 0x4;
    return *this;
}
