// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x326ea0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x9989f0 Obj9989f0::dtor_deleting
// CI hash: 0x9989f0 ??_GObj9989f0@@UEAAPEAXI@Z
#include "Obj9989f0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Obj9989f0::Obj9989f0()
{
}

// Deletes the owned target.
Obj9989f0::~Obj9989f0()
{
    delete target;
}
