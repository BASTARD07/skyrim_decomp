// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x551800 Obj551800::operator++
// CI hash: 0x551800 ??EObj551800@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj551800.h"
Obj551800& Obj551800::operator++()
{
    unk00 += 0x18;
    return *this;
}
