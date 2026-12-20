// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x131e770 Owner131e770::Function131e770
// CI hash: 0x131e770 ?Function131e770@Owner131e770@@QEBAPEAVProduct131e770@@PEAX@Z
// Adapted bodies: none.
#include "Owner131e770_131e770.h"

#include <new>

#include "Allocator3356368.h"

// Makes a product, in memory from the allocator, from a copy of the session and the argument.
Product131e770* Owner131e770::Function131e770(void* a_argument) const
{
    return new (g_allocator3356368.acquire(sizeof(Product131e770))) Product131e770(session, a_argument);
}
