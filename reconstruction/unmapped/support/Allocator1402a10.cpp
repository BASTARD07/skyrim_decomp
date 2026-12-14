// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0x1402a10 Allocator1402a10::DestroyRange1402a10
// CI hash: 0x1402a10 ?DestroyRange1402a10@Allocator1402a10@@QEAAXPEAUElement1402a10@@0@Z
// Adapted bodies: none.
#include "Allocator1402a10.h"

// Destroys every element of [a_first, a_last) in place.
void Allocator1402a10::DestroyRange1402a10(Element1402a10* a_first, Element1402a10* a_last)
{
    for (; a_first != a_last; ++a_first) {
        if (a_first) {
            a_first->~Element1402a10();
        }
    }
}
