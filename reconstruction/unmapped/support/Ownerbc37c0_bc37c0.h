// Source exposure: mixed (the pinned image listing; through BSTArray.h, CommonLibSSE-NG declarations, and Objeb1100.h, a placeholder from the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerbc37c0, Ownerbc37c0::~Ownerbc37c0, Elementbc37c0, Elementbc37c0::first, Elementbc37c0::unk01, Elementbc37c0::second, Elementbc37c0::unk09: GUESS(low) STANDIN; the owner is not identified, it is a scrap array of two-object elements
// BSScrapArrayAllocator, BSTArrayBase: declared in the included header, which labels them and carries the MIT licence; nothing is copied from it here, so this unit stays CC0
// Objeb1100: declared in the included header
// Objeb1100: GUESS(low) STANDIN; placeholder names
// BSScrapArrayAllocator::data, BSTArray, BSTArrayBase::size: declared in the included header, which labels it; nothing is copied from it here
// BSScrapArrayAllocator::Free: GUESS(low); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "Objeb1100.h"

// One array element: two objects, the second at offset 8.
struct Elementbc37c0
{
    Objeb1100    first;       // 00
    std::uint8_t unk01[7];    // 01
    Objeb1100    second;      // 08
    std::uint8_t unk09[7];    // 09
};
static_assert(sizeof(Elementbc37c0) == 0x10, "Elementbc37c0 size");

// The array proper: the allocator at 0, the element count at 0x18.
class Ownerbc37c0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Destroys every element, returns the buffer to its heap and clears the count.
    // noexcept: the target's exception data holds one terminate state for the whole body.
    ~Ownerbc37c0() noexcept;  // compared: 0xbc37c0
};