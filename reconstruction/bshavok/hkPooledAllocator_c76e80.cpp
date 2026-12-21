// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc76e80 hkPooledAllocator::blockFree_140B9ADE0
// CI hash: 0xc76e80 ?blockFree@hkPooledAllocator@@QEAAXPEAXH@Z
// Adapted bodies: none
#include "hkPooledAllocator_c76e80.h"

void hkPooledAllocator::blockFree(void* a_p, std::int32_t a_numBytes)
{
    a_numBytes = (a_numBytes + 3) & ~3;
    currentMemSize -= a_numBytes;
    if (a_numBytes > largeBlockThreshold) {
        totalMemSize -= a_numBytes;
        allocator->blockFree(a_p, a_numBytes);
        freeList.free(a_p);
    }
}
