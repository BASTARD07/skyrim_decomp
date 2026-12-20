// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x131e770 (unmapped/support/Owner131e770_131e770): source copied, the class names, the constructor of the product and its size replaced.
// 0x13aef40 Owner13aef40::Function13aef40
// CI hash: 0x13aef40 ?Function13aef40@Owner13aef40@@QEBAPEAVProduct13aef40@@PEAX@Z
// Adapted bodies: none.
#include "Owner13aef40_13aef40.h"

#include <new>

#include "Allocator3356368.h"

// Makes a product, in memory from the allocator, from a copy of the session and the argument.
Product13aef40* Owner13aef40::Function13aef40(void* a_argument) const
{
    return new (g_allocator3356368.acquire(sizeof(Product13aef40))) Product13aef40(session, a_argument);
}
