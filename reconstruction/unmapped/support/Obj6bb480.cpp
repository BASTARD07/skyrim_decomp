// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6bb480 Obj6bb480::operator++
// CI hash: 0x6bb480 ??EObj6bb480@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj6bb480.h"
Obj6bb480& Obj6bb480::operator++()
{
    unk00 += 0x4;
    return *this;
}
