// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5833d0 Obj5833d0::operator++
// CI hash: 0x5833d0 ??EObj5833d0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj5833d0.h"
Obj5833d0& Obj5833d0::operator++()
{
    unk00 += 0x10;
    return *this;
}
