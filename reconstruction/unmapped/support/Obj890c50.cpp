// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x3f45f0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x890c50 Obj890c50::dtor_deleting
// CI hash: 0x890c50 ??_GObj890c50@@UEAAPEAXI@Z
#include "Obj890c50.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Obj890c50::Obj890c50()
{
}

// Clears the object's data before the member and the base are destroyed.
Obj890c50::~Obj890c50()
{
    Clear();
}
