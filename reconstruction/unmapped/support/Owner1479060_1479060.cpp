// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13b7990 (unmapped/support/Owner13b7990_13b7990): source copied, the class name replaced.
// 0x1479060 Owner1479060::Function1479060
// CI hash: 0x1479060 ?Function1479060@Owner1479060@@SAXPEAX@Z
// Adapted bodies: none.
#include "Owner1479060_1479060.h"

#include "Allocator3356368.h"

// Frees the block, if there is one and both functions of the allocator are set.
void Owner1479060::Function1479060(void* a_block)
{
    if (a_block && g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_block);
    }
}
