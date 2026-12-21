// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x438550 BSFaceGenMorphDataHead::sub_1403D7910
// Adapted bodies: none
#include "BSFaceGenMorphDataHead_438550.h"

// Constructs a local scope object, calls Function438730 with it and a_arg, and returns whether the result is non-null.
bool BSFaceGenMorphDataHead::sub_1403D7910(void* a_arg)
{
    MorphScope_438550 scope;
    return Function438730(this, &scope, a_arg) != nullptr;
}
