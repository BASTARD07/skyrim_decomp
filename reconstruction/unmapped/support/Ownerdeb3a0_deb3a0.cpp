// Source exposure: mixed (the pinned image listing; repository unit thirdparty/scaleform/Array118f6a0_118f6a0.cpp, whose Reserve body is adapted here; its header thirdparty/scaleform/Array118f6a0_118f6a0.h, which draws on community source, the image's type information and the listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted; the Reserve body follows repository unit 0x118f6a0 (thirdparty/scaleform/Array118f6a0_118f6a0.cpp), the types are written from the pinned image listing.
// 0xdeb3a0 Ownerdeb3a0::Reserve
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: Ownerdeb3a0::Reserve, from repository unit 0x118f6a0 (thirdparty/scaleform/Array118f6a0_118f6a0.cpp, Array118f6a0::Reserve; MIT).
// CI hash: 0xdeb3a0 ?Reserve@Ownerdeb3a0@@QEAAXPEBX_K@Z
// GMemory, AllocInfo, GMemory::AllocAutoHeap, GMemory::Realloc, GMemory::Free: from thirdparty/scaleform/Array118f6a0_118f6a0.h, labelled there
#include "Ownerdeb3a0_deb3a0.h"

#include "thirdparty/scaleform/Array118f6a0_118f6a0.h"

namespace
{
constexpr std::uint32_t kStatIddeb3a0 = 2;
}

// Does nothing when a_newCapacity is below the current capacity. Otherwise frees the storage for zero, or rounds the request up to the granularity and reallocates or allocates it (owner a_heapAddr), and stores the new capacity.
void Ownerdeb3a0::Reserve(const void* a_heapAddr, std::uint64_t a_newCapacity)
{
    if (policy10.NeverShrinking() && a_newCapacity < policy10.GetCapacity()) {
        return;
    }

    if (a_newCapacity < policy10.GetMinCapacity()) {
        a_newCapacity = policy10.GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data00) {
            GMemory::Free(data00);
            data00 = nullptr;
        }
        policy10.SetCapacity(0);
    } else {
        const std::uint64_t gran = policy10.GetGranularity();
        const std::uint64_t newCapacity = (a_newCapacity + gran - 1) / gran * gran;
        if (data00) {
            data00 = static_cast<std::uint64_t*>(GMemory::Realloc(data00, sizeof(std::uint64_t) * newCapacity));
        } else {
            data00 = static_cast<std::uint64_t*>(GMemory::AllocAutoHeap(a_heapAddr, sizeof(std::uint64_t) * newCapacity, AllocInfo(kStatIddeb3a0)));
        }
        policy10.SetCapacity(newCapacity);
    }
}
