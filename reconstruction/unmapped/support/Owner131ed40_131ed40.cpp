// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x131e770 (unmapped/support/Owner131e770_131e770): source copied, the class names and the constructor of the product replaced.
// 0x131ed40 Owner131ed40::Function131ed40
// CI hash: 0x131ed40 ?Function131ed40@Owner131ed40@@QEBAPEAVProduct131ed40@@PEAX@Z
// Adapted bodies: none.
#include "Owner131ed40_131ed40.h"

#include <new>

#include "Allocator3356368.h"

// Makes a product, in memory from the allocator, from a copy of the session and the argument.
Product131ed40* Owner131ed40::Function131ed40(void* a_argument) const
{
    return new (g_allocator3356368.acquire(sizeof(Product131ed40))) Product131ed40(session, a_argument);
}
