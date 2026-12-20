// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5ad430 Obj5ad430::operator++
// CI hash: 0x5ad430 ??EObj5ad430@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj5ad430.h"
Obj5ad430& Obj5ad430::operator++()
{
    unk00 += 0x40;
    return *this;
}
