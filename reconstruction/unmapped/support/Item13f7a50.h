// Source exposure: mixed (this project's unit for 0x140fc90; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item13f7a50: GUESS(low) STANDIN
// a_other, Function126fe60, a_flags, unk000, _Uninitialized_move, HookedVectorAllocator, HookedVector, _Emplace_reallocate: GUESS(low)
#pragma once

#include "unmapped/support/HookedVectorAllocator_1263b90.h"

#include <cstddef>
#include <cstdint>
#include <vector>

// guess: a list with room for two elements in place, some values and two more vectors.
struct Item13f7a50
{
    Item13f7a50(Item13f7a50&& a_other);  // callee at 0x13f2d00
    ~Item13f7a50() { Function126fe60(0); }

    // guess: destroys the item, and frees it when the flag is set.
    // noexcept: it stands for the deleting destructor that the compiler makes from the item's destructor, and destructors do not throw
    void Function126fe60(std::uint32_t a_flags) noexcept;

    std::uint64_t unk000[0x100];  // 000
};

template <>
Item13f7a50* std::_Uninitialized_move<Item13f7a50*, Item13f7a50*, HookedVectorAllocator<Item13f7a50>>(Item13f7a50* const, Item13f7a50* const, Item13f7a50*, HookedVectorAllocator<Item13f7a50>&);  // callee at 0x13f8d40
