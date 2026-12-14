// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0x137e740 Allocator137e740::DestroyRange137e740
// CI hash: 0x137e740 ?DestroyRange137e740@Allocator137e740@@QEAAXPEAUElement137e740@@0@Z
// Adapted bodies: none.
#include "Allocator137e740.h"

// Destroys every element of [a_first, a_last) in place.
void Allocator137e740::DestroyRange137e740(Element137e740* a_first, Element137e740* a_last)
{
    for (; a_first != a_last; ++a_first) {
        if (a_first) {
            a_first->~Element137e740();
        }
    }
}
