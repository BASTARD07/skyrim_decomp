// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x605130 Obj605130::operator++
// CI hash: 0x605130 ??EObj605130@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj605130.h"
Obj605130& Obj605130::operator++()
{
    unk00 += 0x40;
    return *this;
}
