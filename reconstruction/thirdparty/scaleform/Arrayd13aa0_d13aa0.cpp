// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; executable RTTI; the pinned image listing).
// Code origin: Reserve is adapted from the cited CommonLibSSE-NG bodies; declarations from community headers. Stamped as a twin of 0xcf7020 (same compiled shape).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd13aa0 Arrayd13aa0::Reserve
// CI hash: 0xd13aa0 ?Reserve@Arrayd13aa0@@QEAAXPEBX_K@Z
// Adapted bodies: Arrayd13aa0::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GMemory::AllocAutoHeap, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:47 to 74 there, and the GArrayDefaultPolicy accessors include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT). The heap and policy helpers are in thirdparty/scaleform/Arrayd36de0_d36de0.h, credited there.
#include "Arrayd13aa0_d13aa0.h"

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
void Arrayd13aa0::Reserve(const void* a_heapAddr, UPInt a_newCapacity)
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
            data = static_cast<Elementd13aa0*>(GMemory::Realloc(data, sizeof(Elementd13aa0) * newCapacity));
        } else {
            constexpr std::uint32_t kStatId = 2;
            data = static_cast<Elementd13aa0*>(GMemory::AllocAutoHeap(a_heapAddr, sizeof(Elementd13aa0) * newCapacity, AllocInfo(kStatId)));
        }
        policy.SetCapacity(newCapacity);
    }
}
