// Source exposure: mixed (the pinned image listing; repository unit thirdparty/scaleform/Array118f6a0_118f6a0.cpp, whose Reserve body is adapted here; its header thirdparty/scaleform/Array118f6a0_118f6a0.h, which draws on community source, the image's type information and the listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted; the Reserve body follows repository unit 0x118f6a0 (thirdparty/scaleform/Array118f6a0_118f6a0.cpp), the types are written from the pinned image listing.
// Ownerdeb3a0, NeverShrinkPolicydeb3a0, NeverShrinkPolicydeb3a0::capacity, NeverShrinkPolicydeb3a0::NeverShrinking, NeverShrinkPolicydeb3a0::GetMinCapacity, NeverShrinkPolicydeb3a0::GetGranularity, NeverShrinkPolicydeb3a0::GetCapacity, NeverShrinkPolicydeb3a0::SetCapacity: GUESS(low) STANDIN; only what the code uses is declared
// Ownerdeb3a0::data00, Ownerdeb3a0::size08, Ownerdeb3a0::policy10, Ownerdeb3a0::Reserve, kStatIddeb3a0, a_heapAddr, a_newCapacity, a_capacity, gran, newCapacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: capacity bookkeeping of a Scaleform-style array whose capacity never shrinks and grows in steps of four.
struct NeverShrinkPolicydeb3a0
{
    // Returns true: a smaller request leaves the array alone.
    bool NeverShrinking() const { return true; }

    // Returns 0.
    std::uint64_t GetMinCapacity() const { return 0; }

    // Returns 4.
    std::uint64_t GetGranularity() const { return 4; }

    // Returns the capacity.
    std::uint64_t GetCapacity() const { return capacity; }

    // Stores the capacity.
    void SetCapacity(std::uint64_t a_capacity) { capacity = a_capacity; }

    std::uint64_t capacity;  // 00
};

// guess: a growable array of eight-byte elements that is never shrunk; the element class is not known, and only its reserve is compared.
struct Ownerdeb3a0
{
    // Does nothing when a_newCapacity is below the current capacity. Otherwise frees the storage for zero, or rounds the request up to the granularity and reallocates or allocates it (owner a_heapAddr), and stores the new capacity.
    void Reserve(const void* a_heapAddr, std::uint64_t a_newCapacity);  // compared: 0xdeb3a0

    std::uint64_t* data00;           // 00
    std::uint64_t size08;            // 08
    NeverShrinkPolicydeb3a0 policy10;  // 10
};
static_assert(offsetof(Ownerdeb3a0, policy10) == 0x10, "policy10 offset");
