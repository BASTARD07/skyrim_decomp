// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x285750 Obj285750::operator++
// CI hash: 0x285750 ??EObj285750@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj285750.h"
Obj285750& Obj285750::operator++()
{
    unk00 += 0x4;
    return *this;
}
