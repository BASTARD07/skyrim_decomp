// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4f3880 Obj4f3880::operator++
// CI hash: 0x4f3880 ??EObj4f3880@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj4f3880.h"
Obj4f3880& Obj4f3880::operator++()
{
    unk00 += 0x30;
    return *this;
}
