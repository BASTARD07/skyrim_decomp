// Source exposure: mixed (the pinned image listing; through BSTArray.h, CommonLibSSE-NG declarations, and Objeb1100.h, a placeholder from the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1afd00, Owner1afd00::~Owner1afd00, SmallAllocator1afd00, SmallAllocator1afd00::Free, SmallAllocator1afd00::GetData, SmallAllocator1afd00::capacity, SmallAllocator1afd00::unk04, SmallAllocator1afd00::heap, SmallAllocator1afd00::local, Element1afd00, Handle1afd00, Handle1afd00::~Handle1afd00, Handle1afd00::entry, Element1afd00::handle, Element1afd00::second, Element1afd00::unk09: GUESS(low) STANDIN; the owner is not identified, it is a small array of two-object elements with kept in place while the capacity is negative
// BSTArrayBase: from bscore/BSTArray.h, labelled there; nothing is copied from it here, so this unit stays CC0
// Objeb1100: from unmapped/support/Objeb1100.h, labelled there
// count, element, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "Objeb1100.h"

// A handle on a shared entry; its destructor drops the reference.
class Handle1afd00
{
public:
    ~Handle1afd00();  // external: 0x19adc0, not reconstructed here (main names it Handle19adc0::Function19adc0, which is not a destructor)

    void* entry;  // 00
};

// The storage of a small array: the elements are in place while the capacity is negative, on the heap otherwise.
class SmallAllocator1afd00
{
public:
    void Free();  // external: 0xce2900, not reconstructed here
    // Gives the elements: the in-place storage while the capacity is negative, the heap buffer otherwise.
    void* GetData() { return capacity < 0 ? local : heap; }

    std::int32_t capacity;  // 00
    std::uint32_t unk04;    // 04
    union
    {
        void* heap;
        std::uint8_t local[0x20];
    };  // 08
};
static_assert(sizeof(SmallAllocator1afd00) == 0x28, "SmallAllocator1afd00 size");

// One array element: a handle, and a second object at offset 8.
struct Element1afd00
{
    Handle1afd00 handle;      // 00
    Objeb1100    second;      // 08
    std::uint8_t unk09[7];    // 09
};
static_assert(sizeof(Element1afd00) == 0x10, "Element1afd00 size");

// The allocator at 0, the element count at 0x28.
class Owner1afd00 : public SmallAllocator1afd00, public BSTArrayBase
{
public:
    // Destroys every element, returns the buffer to its heap and clears the count.
    // noexcept: the target's exception data holds one terminate state for the whole body.
    ~Owner1afd00() noexcept;  // compared: 0x1afd00
};