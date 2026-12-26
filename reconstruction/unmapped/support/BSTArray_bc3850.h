// Source exposure: mixed (the pinned image listing; declarations of merged units, labelled there).
// Code origin: adapted from the merged twin 0x19aac0 (unmapped/support/BSTArray_19aac0) and written from the pinned image listing.
// Element_bc3850, ArrayAllocator_bc3850, ArrayBase_bc3850, BSTArray_bc3850, Deallocate, allocator, entries, capacity, size, unk00, unk08, unk10, unk18: GUESS(low) STANDIN
// Adapted bodies: the compared body is adapted from the merged twin 0x19aac0 (unmapped/support/BSTArray_19aac0).
#pragma once

#include <cstddef>
#include <cstdint>

// One element; only its size and that it has a destructor are known.
struct Element_bc3850
{
    ~Element_bc3850();  // callee at 0x3ba870, declared only
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct ArrayAllocator_bc3850
{
    void Deallocate();  // callee at 0xce11f0, declared only
    std::uint64_t   allocator;  // 00
    Element_bc3850* entries;    // 08
    std::uint64_t   capacity;   // 10
};

struct ArrayBase_bc3850
{
    ~ArrayBase_bc3850();  // callee at 0xce0ca0, declared only
    std::uint32_t size;  // 00
};

struct BSTArray_bc3850 :
    ArrayAllocator_bc3850,
    ArrayBase_bc3850
{
    ~BSTArray_bc3850();  // compared: 0xbc3850
};
