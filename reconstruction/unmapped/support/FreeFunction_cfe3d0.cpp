// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcfe3d0 Functioncfe3d0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_cfe3d0.h"

#include <intrin.h>

// Initializes a_dst from a_src on a_heap (or a_src's resolved heap), sharing DataDesc_cfe3d0 when heaps match or cloning otherwise.
void Functioncfe3d0(GStringDH_cfe3d0* a_dst, const GString_cfe3d0* a_src, Heap_cfe3d0* a_heap)
{
    DataDesc_cfe3d0* const desc = a_src->GetData();
    Heap_cfe3d0*           srcHeap = nullptr;
    const int              ht = static_cast<int>(a_src->heapTypeBits & 3);
    switch (ht) {
    case 0:
        srcHeap = g_globalHeap_cfe3d0;
        break;
    case 1:
        srcHeap = g_globalHeap_cfe3d0->GetAllocHeap_0F(a_src);
        break;
    case 2:
        srcHeap = static_cast<const GStringDH_cfe3d0*>(a_src)->heap;
        break;
    default:
        break;
    }

    if (!a_heap) {
        a_heap = srcHeap;
    }
    a_dst->heap = a_heap;

    if (srcHeap == a_heap) {
        // Increment the shared string descriptor reference count atomically.
        _InterlockedExchangeAdd(&desc->refCount, 1);
        a_dst->heapTypeBits = reinterpret_cast<std::uintptr_t>(desc) | 2u;
    } else {
        const std::uint64_t    size = desc->sizeAndFlags & 0x7FFFFFFFFFFFFFFFULL;
        const std::uint64_t    flags = desc->sizeAndFlags & 0x8000000000000000ULL;
        DataDesc_cfe3d0* const copy = a_dst->AllocDataCopy_cfda50(a_heap, size, flags, desc->data, size);
        a_dst->heapTypeBits = reinterpret_cast<std::uintptr_t>(copy) | 2u;
    }
}
