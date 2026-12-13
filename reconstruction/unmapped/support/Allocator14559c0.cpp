// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0x14559c0 Allocator14559c0::DestroyRange14559c0
// CI hash: 0x14559c0 ?DestroyRange14559c0@Allocator14559c0@@QEAAXPEAUElement14559c0@@0@Z
// Adapted bodies: none.
#include "Allocator14559c0.h"

// Destroys every element of [a_first, a_last) in place.
void Allocator14559c0::DestroyRange14559c0(Element14559c0* a_first, Element14559c0* a_last)
{
    for (; a_first != a_last; ++a_first) {
        if (a_first) {
            a_first->~Element14559c0();
        }
    }
}
