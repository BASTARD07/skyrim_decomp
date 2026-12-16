// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1c69a0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x3aeb90 Obj3aeb90::~Obj3aeb90
#include "Obj3aeb90.h"

// Clears the object's data before the member and the base are destroyed.
Obj3aeb90::~Obj3aeb90()
{
    Clear();
}
