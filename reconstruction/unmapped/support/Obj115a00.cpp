// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x115a00 Obj115a00::Clear
// CI hash: 0x115a00 ?Clear@Obj115a00@@QEAAPEAU1@XZ
// Adapted bodies: none.
#include "Obj115a00.h"

Obj115a00* Obj115a00::Clear()
{
    unk08.~basic_string();
    return this;
}
