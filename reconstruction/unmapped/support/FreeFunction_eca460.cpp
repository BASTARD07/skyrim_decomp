// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeca460 Functioneca460
// Adapted bodies: none
#include "FreeFunction_eca460.h"

// Reassigns a smart pointer with atomic 0x1000-step refcount updates and deletes the old object when the count reaches zero.
RefPtr_eca460* Functioneca460(RefPtr_eca460* a_self, RefObj_eca460* a_rhs)
{
    RefObj_eca460* old = a_self->ptr;
    if (a_rhs != old) {
        if (a_rhs != nullptr) {
            AddRef_eca460(a_rhs);
        }
        a_self->ptr = a_rhs;
        if (old != nullptr) {
            Release_eca460(old);
        }
    }
    return a_self;
}
