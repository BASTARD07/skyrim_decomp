// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1fd9d0 Obj1fd9d0::operator++
// CI hash: 0x1fd9d0 ??EObj1fd9d0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj1fd9d0.h"
Obj1fd9d0& Obj1fd9d0::operator++()
{
    unk00 += 0x10;
    return *this;
}
