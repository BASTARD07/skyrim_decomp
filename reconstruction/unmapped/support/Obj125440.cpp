// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125440 Obj125440::Clear
// CI hash: 0x125440 ?Clear@Obj125440@@QEAAPEAU1@XZ
// Adapted bodies: none.
#include "Obj125440.h"

Obj125440* Obj125440::Clear()
{
    unk00.~basic_string();
    return this;
}
