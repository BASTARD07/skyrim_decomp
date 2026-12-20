// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x58f040 Obj58f040::operator++
// CI hash: 0x58f040 ??EObj58f040@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj58f040.h"
Obj58f040& Obj58f040::operator++()
{
    unk00 += 0x2A8;
    return *this;
}
