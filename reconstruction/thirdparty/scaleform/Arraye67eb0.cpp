// Source exposure: mixed (template: community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; executable RTTI; the pinned image listing; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0xd36ca0 (thirdparty/scaleform/Arrayd36d40), made by the template generator from the repository source: names replaced by placeholders; later the header was reduced to Arraye67eb0 and includes Arrayd36d40.h for the helper declarations; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: Reserve and the allocator, heap and policy helpers adapted from the cited CommonLibSSE-NG bodies, declarations from community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Arraye67eb0::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT).
// 0xe67eb0 Arraye67eb0::Reserve
// CI hash: 0xe67eb0 ?Reserve@Arraye67eb0@@QEAAXPEBX_K@Z
#include "Arraye67eb0.h"

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
void Arraye67eb0::Reserve(const void* a_heapAddr, UPInt a_newCapacity)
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
