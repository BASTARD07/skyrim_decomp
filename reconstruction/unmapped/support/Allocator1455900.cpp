// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0x1455900 Allocator1455900::DestroyRange1455900
// CI hash: 0x1455900 ?DestroyRange1455900@Allocator1455900@@QEAAXPEAUElement1455900@@0@Z
// Adapted bodies: none.
#include "Allocator1455900.h"

// Destroys every element of [a_first, a_last) in place.
void Allocator1455900::DestroyRange1455900(Element1455900* a_first, Element1455900* a_last)
{
    for (; a_first != a_last; ++a_first) {
        if (a_first) {
            a_first->~Element1455900();
        }
    }
}
