// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x14652f0 Owner14652f0::Function14652f0
// CI hash: 0x14652f0 ?Function14652f0@Owner14652f0@@UEAAPEAUHolder14652f0@@PEAU2@@Z
// Adapted bodies: none.
#include "Owner14652f0_14652f0.h"

#include <new>

#include "Allocator3356368.h"

// Makes a new object that copies the field of this one and puts it into the result record together with its function; a guard that is made after the new object calls the shared function with null at the end.
Holder14652f0* Owner14652f0::Function14652f0(Holder14652f0* a_result)
{
    void* memory = g_allocator3356368.acquire(sizeof(Copy14652f0));
    Copy14652f0* copy = new (memory) Copy14652f0;
    Guard14652f0 guard;
    copy->unk08 = unk08;
    a_result->object = copy;
    a_result->function = Function145d000;
    return a_result;
}
