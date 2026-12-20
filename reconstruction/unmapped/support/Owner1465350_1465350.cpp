// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x14652f0 (unmapped/support/Owner14652f0_14652f0): source copied, the class names and the function that the guard calls replaced.
// 0x1465350 Owner1465350::Function1465350
// CI hash: 0x1465350 ?Function1465350@Owner1465350@@UEAAPEAUHolder1465350@@PEAU2@@Z
// Adapted bodies: none.
#include "Owner1465350_1465350.h"

#include <new>

#include "Allocator3356368.h"

// Makes a new object that copies the field of this one and puts it into the result record together with its function; a guard that is made after the new object calls the shared function with null at the end.
Holder1465350* Owner1465350::Function1465350(Holder1465350* a_result)
{
    void* memory = g_allocator3356368.acquire(sizeof(Copy1465350));
    Copy1465350* copy = new (memory) Copy1465350;
    Guard1465350 guard;
    copy->unk08 = unk08;
    a_result->object = copy;
    a_result->function = Function145d000;
    return a_result;
}
