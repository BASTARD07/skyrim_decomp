// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x131e770 (unmapped/support/Owner131e770_131e770): source copied, the class names and the constructor of the product replaced.
// 0x1389080 Owner1389080::Function1389080
// CI hash: 0x1389080 ?Function1389080@Owner1389080@@QEBAPEAVProduct1389080@@PEAX@Z
// Adapted bodies: none.
#include "Owner1389080_1389080.h"

#include <new>

#include "Allocator3356368.h"

// Makes a product, in memory from the allocator, from a copy of the session and the argument.
Product1389080* Owner1389080::Function1389080(void* a_argument) const
{
    return new (g_allocator3356368.acquire(sizeof(Product1389080))) Product1389080(session, a_argument);
}
