// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, allocator, heap and policy helpers come from the accepted neighbour unit header thirdparty/scaleform/Arrayd36d40.h, which cites CharmedBaryon/CommonLibSSE-NG@b93280e
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Functiond653a0 (the array reserve) follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (MIT); the allocator, heap and policy helpers are declared in thirdparty/scaleform/Arrayd36d40.h
// GFxSprite, Functiond653a0: GUESS(low); the owner and method names stand in for an RVA with no published name
#pragma once

#include <cstddef>
#include <cstdint>
#include "thirdparty/scaleform/Arrayd36d40.h"

// The sprite's byte-array prefix; only the three leading members and the reserve are modelled.
class GFxSprite
{
public:
    // Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
    void Functiond653a0(const void* a_heapAddr, UPInt a_newCapacity);

    std::uint8_t* data;          // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(offsetof(GFxSprite, data) == 0x00, "array prefix data offset");
static_assert(offsetof(GFxSprite, size) == 0x08, "array prefix size offset");
static_assert(offsetof(GFxSprite, policy) == 0x10, "array prefix policy offset");
