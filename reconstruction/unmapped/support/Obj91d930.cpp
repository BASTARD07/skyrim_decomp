// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x326ea0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x91d930 Obj91d930::dtor_deleting
// CI hash: 0x91d930 ??_GObj91d930@@UEAAPEAXI@Z
#include "Obj91d930.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Obj91d930::Obj91d930()
{
}

// Deletes the owned target.
Obj91d930::~Obj91d930()
{
    delete target;
}
