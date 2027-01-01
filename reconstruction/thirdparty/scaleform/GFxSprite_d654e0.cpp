// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; the pinned image listing).
// Code origin: the reserve body is adapted from the cited CommonLibSSE-NG body; the class name is a placeholder
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd654e0 GFxSprite::Functiond654e0
// Adapted bodies: GFxSprite::Functiond654e0 is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GMemory::AllocAutoHeap, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:47 to 74 there, and the GArrayDefaultPolicy accessors include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT). The heap and policy helpers are in thirdparty/scaleform/Arrayd36de0_d36de0.h, credited there.
#include "GFxSprite_d654e0.h"

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
void GFxSprite::Functiond654e0(const void* a_heapAddr, UPInt a_newCapacity)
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
            data = static_cast<Elementd654e0*>(GMemory::Realloc(data, sizeof(Elementd654e0) * newCapacity));
        } else {
            constexpr std::uint32_t kStatId = 0x108;
            data = static_cast<Elementd654e0*>(GMemory::AllocAutoHeap(a_heapAddr, sizeof(Elementd654e0) * newCapacity, AllocInfo(kStatId)));
        }
        policy.SetCapacity(newCapacity);
    }
}
