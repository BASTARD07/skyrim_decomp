// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeca3f0 Functioneca3f0
// Adapted bodies: none
#include "FreeFunction_eca3f0.h"

// Reassigns a smart pointer with atomic 0x1000-step refcount updates and deletes the old object when the count reaches zero.
RefPtr_eca3f0* Functioneca3f0(RefPtr_eca3f0* a_self, RefObj_eca3f0* a_rhs)
{
    RefObj_eca3f0* old = a_self->ptr;
    if (a_rhs != old) {
        if (a_rhs != nullptr) {
            AddRef_eca3f0(a_rhs);
        }
        a_self->ptr = a_rhs;
        if (old != nullptr) {
            Release_eca3f0(old);
        }
    }
    return a_self;
}
