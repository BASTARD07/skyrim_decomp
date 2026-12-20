// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x644040 Obj644040::operator++
// CI hash: 0x644040 ??EObj644040@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj644040.h"
Obj644040& Obj644040::operator++()
{
    unk00 += 0x20;
    return *this;
}
