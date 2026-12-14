// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0x13d0580 Allocator13d0580::DestroyRange13d0580
// CI hash: 0x13d0580 ?DestroyRange13d0580@Allocator13d0580@@QEAAXPEAUElement13d0580@@0@Z
// Adapted bodies: none.
#include "Allocator13d0580.h"

// Destroys every element of [a_first, a_last) in place.
void Allocator13d0580::DestroyRange13d0580(Element13d0580* a_first, Element13d0580* a_last)
{
    for (; a_first != a_last; ++a_first) {
        if (a_first) {
            a_first->~Element13d0580();
        }
    }
}
