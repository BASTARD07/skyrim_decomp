// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x467c20 Obj467c20::operator++
// CI hash: 0x467c20 ??EObj467c20@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj467c20.h"
Obj467c20& Obj467c20::operator++()
{
    unk00 += 0x30;
    return *this;
}
