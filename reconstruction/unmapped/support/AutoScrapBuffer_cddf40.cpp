// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcddf40 AutoScrapBuffer::AutoScrapBuffer
// Adapted bodies: none
#include "AutoScrapBuffer_cddf40.h"

// An empty request takes the running cursor and advances it; any other size comes from the thread's scrap heap.
AutoScrapBuffer::AutoScrapBuffer(std::size_t a_size, std::size_t a_alignment)
{
    void* block;
    if (a_size == 0) {
        const std::uintptr_t cursor = g_emptyBufferCursor;
        g_emptyBufferCursor = cursor ^ 0x10;
        block = reinterpret_cast<void*>(cursor);
    } else {
        block = ThreadScrapHeap::Instance().GetScrapHeap(0)->Allocate(a_size, a_alignment);
    }
    buffer = block;
}
