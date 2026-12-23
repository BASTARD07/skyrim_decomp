// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf50400 Functionf50400
// Adapted bodies: none
#include "FreeFunction_f50400.h"

#include <intrin.h>

// Releases the held reference and calls virtual slot +0x08 when the count reaches zero.
RefPtrF50400::~RefPtrF50400()
{
    if (ptr != nullptr) {
        // Atomic refcount decrement on shared object.
        if (_InterlockedExchangeAdd(&ptr->refCount08, -1) == 1) {
            ptr->vtable00->release08(ptr);
        }
    }
}

// Invokes CreateF50460 with a scoped RefPtrF50400 output handle that is released on exit.
void Functionf50400(void* a_self, void* a_arg, void* a_unused3)
{
    (void)a_unused3;
    RefPtrF50400 handle{ nullptr };
    CreateF50460(a_self, a_arg, &handle);
}
