// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1120b0 Obj1120b0::Clear
// CI hash: 0x1120b0 ?Clear@Obj1120b0@@QEAAPEAU1@XZ
// Adapted bodies: none.
#include "Obj1120b0.h"

Obj1120b0* Obj1120b0::Clear()
{
    unk00.~basic_string();
    return this;
}
