// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArrayAllocatorFunctor, BSScrapArrayAllocator: EXE_RTTI
// BGSHeadPart, Function391040, Function0ce0ab0, data, capacity, base: GUESS(low)
#pragma once

#include <cstdint>

class BSScrapArrayAllocator;

template <class Allocator>
struct BSTArrayAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(void* a_owner) :
        owner(a_owner)
    {}
    virtual ~BSTArrayAllocatorFunctor() {}

    void* owner;  // 08
};

struct ArrayBase391040
{
    bool Function0ce0ab0(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>* a_functor, void* a_data, std::uint32_t a_capacity, std::uint32_t a_newCapacity, std::uint32_t a_elementSize);
};

class BGSHeadPart
{
public:
    bool Function391040(std::uint32_t a_idx, const std::uint64_t& a_value);  // compared: 0x391040

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    ArrayBase391040 base;    // 10
};
