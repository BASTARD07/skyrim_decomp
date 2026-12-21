// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x638080 ScrapHeap::Allocate
// Adapted bodies: none
#include "ScrapHeap_638080.h"

// Reserve a scrap-heap buffer under thread tag 0x5B after ensuring the memory manager is ready.
void ScrapHeap::Allocate(uint32_t a_size)
{
    size10 = a_size;
    ScopedTlsTag_638080 tagGuard(0x5Bu);
    if (g_memInitState_638080 != 2u) {
        g_memManager_638080.Init(&g_memInitState_638080);
    }
    heap08 = g_memManager_638080.GetHeap(0u);
    buffer00 = heap08->AllocImpl(static_cast<uint64_t>(a_size), 8u);
}
