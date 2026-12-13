// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1131020 Obj1131020::~Obj1131020
// CI hash: 0x1131020 ??1Obj1131020@@UEAA@XZ
// Adapted bodies: none.
#include "Obj1131020.h"

// Built without exception handling (the recipe line): with it, the destructor gets an unwind frame the
// target does not have.

Obj1131020::~Obj1131020()
{
    Callee1134e20();
    unk20.Callee11310b0();
}
