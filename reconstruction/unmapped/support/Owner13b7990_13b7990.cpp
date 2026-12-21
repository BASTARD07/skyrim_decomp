// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x13b7990 Owner13b7990::Function13b7990
// CI hash: 0x13b7990 ?Function13b7990@Owner13b7990@@SAXPEAX@Z
// Adapted bodies: none.
#include "Owner13b7990_13b7990.h"

#include "Allocator3356368.h"

// Frees the block, if there is one and both functions of the allocator are set.
void Owner13b7990::Function13b7990(void* a_block)
{
    if (a_block && g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_block);
    }
}
