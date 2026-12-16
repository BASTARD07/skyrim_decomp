// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1f08c0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x91d490 Obj91d490::dtor_deleting
// CI hash: 0x91d490 ??_GObj91d490@@UEAAPEAXI@Z
#include "Obj91d490.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Obj91d490::Obj91d490()
{
}

// Clears the object's data before the member is destroyed.
Obj91d490::~Obj91d490()
{
    Clear();
}
