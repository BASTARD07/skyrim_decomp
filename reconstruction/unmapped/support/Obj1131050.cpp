// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1131050 Obj1131050::~Obj1131050
// CI hash: 0x1131050 ??1Obj1131050@@UEAA@XZ
// Adapted bodies: none.
#include "Obj1131050.h"

// Built without exception handling (the recipe line): with it, the destructor gets an unwind frame the
// target does not have.

Obj1131050::~Obj1131050()
{
    Callee1134e50();
    unk20.Callee1131140();
}
