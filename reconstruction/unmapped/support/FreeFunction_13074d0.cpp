// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13074d0 Function13074d0
// Function13074d0: GUESS(low)

#include "FreeFunction_13074d0.h"

// Constructs the reference-counted control block and initializes its embedded session object in place.
RefCountObj_13074d0* Function13074d0(
    RefCountObj_13074d0* a_self,
    const Allocator_13074d0<Derived_13074d0>& a_alloc)
{
    ::new (a_self) RefCountObj_13074d0(a_alloc);
    ::new (static_cast<void*>(&a_self->pair10.storage00)) Derived_13074d0();
    return a_self;
}
