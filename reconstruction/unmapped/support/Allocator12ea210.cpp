// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0x12ea210 Allocator12ea210::DestroyRange12ea210
// CI hash: 0x12ea210 ?DestroyRange12ea210@Allocator12ea210@@QEAAXPEAUElement12ea210@@0@Z
// Adapted bodies: none.
#include "Allocator12ea210.h"

// Destroys every element of [a_first, a_last) in place.
void Allocator12ea210::DestroyRange12ea210(Element12ea210* a_first, Element12ea210* a_last)
{
    for (; a_first != a_last; ++a_first) {
        if (a_first) {
            a_first->~Element12ea210();
        }
    }
}
