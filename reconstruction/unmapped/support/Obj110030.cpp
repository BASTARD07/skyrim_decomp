// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x110030 Obj110030::Clear
// CI hash: 0x110030 ?Clear@Obj110030@@QEAAPEAU1@XZ
// Adapted bodies: none.
#include "Obj110030.h"

Obj110030* Obj110030::Clear()
{
    unk00.~basic_string();
    return this;
}
