// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5ad440 Obj5ad440::operator++
// CI hash: 0x5ad440 ??EObj5ad440@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj5ad440.h"
Obj5ad440& Obj5ad440::operator++()
{
    unk00 += 0x2A8;
    return *this;
}
