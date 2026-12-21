// Source exposure: mixed (CommonLibSSE-NG source, also in the included ScaleformArrayStorage.h and FreeFunction_cff340.h; local binary analysis of the pinned image, also in FreeFunction_e81170.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xd98f60 (thirdparty/scaleform/Arrayd98f60): source copied, names replaced by placeholders. That unit's Reserve is itself adapted from CommonLibSSE-NG GArrayDataBase::Reserve, as the Adapted bodies line says.
// Adapted bodies: Arrayd6d4e0::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT). The allocation calls use the heap declaration in reconstruction/unmapped/support/FreeFunction_cff340.h and the descriptor type in reconstruction/unmapped/support/FreeFunction_e81170.h.
// gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// desc: GUESS(low)
// 0xd6d4e0 Arrayd6d4e0::Reserve
// CI hash: 0xd6d4e0 ?Reserve@Arrayd6d4e0@@QEAAXPEBX_K@Z
#include "Arrayd6d4e0.h"
#include <cstdint>
#include "../../unmapped/support/FreeFunction_cff340.h"
#include "../../unmapped/support/FreeFunction_e81170.h"

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
// The heap address is not used: the allocation goes to the global heap.
void Arrayd6d4e0::Reserve(const void* a_heapAddr, std::uint64_t a_newCapacity)
{
    if (NeverShrinking() && a_newCapacity < GetCapacity()) {
        return;
    }

    if (a_newCapacity < GetMinCapacity()) {
        a_newCapacity = GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data) {
            g_globalHeapcff340->Free(data);
            data = nullptr;
        }
        SetCapacity(0);
    } else {
        const std::uint64_t gran = GetGranularity();
        const std::uint64_t newCapacity = (a_newCapacity + gran - 1) / gran * gran;
        if (data) {
            data = g_globalHeapcff340->Realloc(data, sizeof(Elementd6d4e0) * newCapacity);
        } else {
            AllocDesc_e81170 desc{2};
            data = g_globalHeapcff340->Alloc(sizeof(Elementd6d4e0) * newCapacity, &desc);
        }
        SetCapacity(newCapacity);
    }
}
