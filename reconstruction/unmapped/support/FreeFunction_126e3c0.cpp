// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126e3c0 Function126e3c0
// CI hash: 0x126e3c0 ?Function126e3c0@@YAXPEAURange126e3c0@@@Z
// Adapted bodies: none
#include "FreeFunction_126e3c0.h"

// Destroys every element of the range in place; the storage stays.
void Function126e3c0(Range126e3c0* a_range)
{
    Elem126e3c0* end = a_range->end;
    for (Elem126e3c0* it = a_range->begin; it != end; ++it) {
        DestroyInPlace126e3c0(it);
    }
}
