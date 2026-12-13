// Source exposure: mixed (template: community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; executable RTTI; the pinned image listing; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0xd36ca0 (thirdparty/scaleform/Arrayd36d40), made by the template generator from the repository source: names replaced by placeholders; later the header was reduced to Arraye67eb0 and includes Arrayd36d40.h for the helper declarations; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: Reserve and the allocator, heap and policy helpers adapted from the cited CommonLibSSE-NG bodies, declarations from community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Arraye67eb0::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT).
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity, gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, members and parameters of Arraye67eb0
// Arraye67eb0: STANDIN GUESS(low)
// The one-byte element of Arraye67eb0: OBSERVED
#pragma once
#include "Arrayd36d40.h"

// A growable Scaleform byte array; only its reserve is compared.
struct Arraye67eb0
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);

    std::uint8_t* data;          // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};
