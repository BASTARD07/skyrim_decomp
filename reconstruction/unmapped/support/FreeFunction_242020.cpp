// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x242020 Function242020
// CI hash: 0x242020 ?Function242020@@YAXPEAUObject242020@@E@Z
// Adapted bodies: none.
#include "FreeFunction_242020.h"

// Hold the object's lock while updating its mode.
void Function242020(Object242020* object, unsigned char mode)
{
    Guard242020 guard(&object->lock);
    Update242020(object, mode);
}
