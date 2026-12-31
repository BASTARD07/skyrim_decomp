// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; the pinned image listing).
// Code origin: the reserve is adapted from the cited CommonLibSSE-NG bodies; declarations from community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd504c0 GFxMovieRoot::Functiond504c0
// Adapted bodies: GFxMovieRoot::Functiond504c0 is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); the GMemory and GArrayDefaultPolicy helpers it calls follow src/RE/G/GMemory.cpp:47 to 74 and include/RE/G/GArrayDefaultPolicy.h:16 to 21 there (MIT). The heap and policy helpers are in thirdparty/scaleform/Arrayd36de0_d36de0.h, credited there.
#include "GFxMovieRoot_d504c0.h"

GMemoryHeap* GMemory::pGlobalHeap;

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the
// granularity and reallocates or allocates.
void GFxMovieRoot::Functiond504c0(const void* a_heapAddr, UPInt a_newCapacity)
{
    if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
        return;
    }

    if (a_newCapacity < policy.GetMinCapacity()) {
        a_newCapacity = policy.GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data) {
            GMemory::Free(data);
            data = nullptr;
        }
        policy.SetCapacity(0);
    } else {
        const UPInt gran = policy.GetGranularity();
        const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
        if (data) {
            data = static_cast<Elementd504c0*>(GMemory::Realloc(data, sizeof(Elementd504c0) * newCapacity));
        } else {
            constexpr std::uint32_t kStatId = 0x146;
            data = static_cast<Elementd504c0*>(GMemory::AllocAutoHeap(a_heapAddr, sizeof(Elementd504c0) * newCapacity, AllocInfo(kStatId)));
        }
        policy.SetCapacity(newCapacity);
    }
}
