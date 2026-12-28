// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; the pinned image listing).
// Code origin: adapted from matched repository exemplar 0xd65440 (reconstruction/thirdparty/scaleform/GFxSprite_d65440.cpp); names replaced by placeholders. The reserve body and heap helpers follow the cited CommonLibSSE-NG sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Ownerd501a0::Functiond501a0 from matched repository exemplar 0xd65440 (reconstruction/thirdparty/scaleform/GFxSprite_d65440.cpp); GFxSprite::Functiond65440 is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GMemory::AllocAutoHeap, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:47 to 74 there, and the GArrayDefaultPolicy accessors follow include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT).
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors, no constructors
// UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, members and parameters
// Elementd65440: GUESS(low)
// Functiond501a0, Ownerd501a0: GUESS(low) STANDIN
#pragma once
#include "GFxSprite_d65440.h"

// A growable Scaleform array whose element type is not known; only its reserve is compared.
class Ownerd501a0
{
public:
    void Functiond501a0(const void* a_heapAddr, UPInt a_newCapacity);

    Elementd65440* data;        // 00
    UPInt size;                 // 08
    GArrayDefaultPolicy policy; // 10
};

