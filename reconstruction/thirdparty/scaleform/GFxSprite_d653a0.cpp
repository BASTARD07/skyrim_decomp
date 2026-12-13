// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; executable RTTI; the pinned image listing).
// Code origin: Reserve and the allocator, heap and policy helpers are adapted from the cited CommonLibSSE-NG bodies; the declarations stand in for the array's unknown owner
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd653a0 GFxSprite::Functiond653a0
// Adapted bodies: Reserve follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (MIT); the allocator, heap and policy helpers are cited in the header
#include "GFxSprite_d653a0.h"

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
void GFxSprite::Functiond653a0(const void* a_heapAddr, UPInt a_newCapacity)
{
    if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
        return;
    }

    if (a_newCapacity < policy.GetMinCapacity()) {
        a_newCapacity = policy.GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data) {
            GAllocatorBaseGH::Free(data);
            data = nullptr;
        }
        policy.SetCapacity(0);
    } else {
        const UPInt gran = policy.GetGranularity();
        const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
        if (data) {
            data = static_cast<std::uint8_t*>(GAllocatorBaseGH::Realloc(data, sizeof(std::uint8_t) * newCapacity));
        } else {
            data = static_cast<std::uint8_t*>(GAllocatorBaseGH::Alloc(a_heapAddr, sizeof(std::uint8_t) * newCapacity));
        }
        policy.SetCapacity(newCapacity);
    }
}
