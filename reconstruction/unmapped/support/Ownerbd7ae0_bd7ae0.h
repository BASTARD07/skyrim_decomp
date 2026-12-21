// Source exposure: mixed (the pinned image listing; through BSTArray.h, CommonLibSSE-NG declarations, and Objeb1100.h, a placeholder from the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbc37c0 (unmapped/support/Ownerbc37c0_bc37c0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerbd7ae0, Elementbd7ae0, Elementbd7ae0::first, Elementbd7ae0::unk01, Elementbd7ae0::second, Elementbd7ae0::unk09: GUESS(low) STANDIN; the owner is not identified, it is a scrap array of two-object elements
// BSScrapArrayAllocator, BSScrapArrayAllocator::Free, BSScrapArrayAllocator::data, BSTArray, BSTArrayBase, BSTArrayBase::size: from bscore/BSTArray.h, labelled there
// Objeb1100: from unmapped/support/Objeb1100.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "Objeb1100.h"

// One array element: two objects, the second at offset 8.
struct Elementbd7ae0
{
    Objeb1100    first;       // 00
    std::uint8_t unk01[7];    // 01
    Objeb1100    second;      // 08
    std::uint8_t unk09[23]; // 09
};
static_assert(sizeof(Elementbd7ae0) == 0x20, "Elementbd7ae0 size");

// The array proper: the allocator at 0, the element count at 0x18.
class Ownerbd7ae0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Destroys every element, returns the buffer to its heap and clears the count.
    ~Ownerbd7ae0();  // compared: 0xbd7ae0
};
// The element count follows the allocator's 0x18 bytes.
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");
static_assert(sizeof(Ownerbd7ae0) == 0x20, "Ownerbd7ae0 size");
