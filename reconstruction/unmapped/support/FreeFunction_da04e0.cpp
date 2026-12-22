// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xda04e0 Functionda04e0
// Adapted bodies: none
#include "FreeFunction_da04e0.h"

// Decrements the attached reference count, frees it through the global allocator at zero, and tail-calls owner cleanup.
void Functionda04e0(Owner_da04e0* a_self)
{
    RefCount_da04e0* ref = a_self->ref;
    if (ref != nullptr && --ref->count == 0) {
        g_allocator_da04e0->Slot12(ref);
    }
    a_self->ReleaseOwner_d125c0();
}
