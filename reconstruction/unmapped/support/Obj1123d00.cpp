// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1123d00 Obj1123d00::~Obj1123d00
// CI hash: 0x1123d00 ??1Obj1123d00@@UEAA@XZ
// Adapted bodies: none.
#include "Obj1123d00.h"

// Built without exception handling (the recipe line): with it, the destructor gets an unwind frame the
// target does not have.

Obj1123d00::~Obj1123d00()
{
    Callee1134eb0();
    unk20.Callee1123d50();
}
