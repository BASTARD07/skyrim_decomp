// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10df60 Obj10df60::operator++
// CI hash: 0x10df60 ??EObj10df60@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj10df60.h"
Obj10df60& Obj10df60::operator++()
{
    unk00 += 0x28;
    return *this;
}
