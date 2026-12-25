// Source exposure: mixed (this project's unit for 0x14030c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item1403ca0: GUESS(low) STANDIN
// a_other, Function126fe60, a_flags, unk000, _Uninitialized_move, HookedVectorAllocator, HookedVector, _Reallocate_exactly: GUESS(low)
#pragma once

#include "unmapped/support/HookedVectorAllocator_1263b90.h"

#include <cstddef>
#include <cstdint>
#include <vector>

struct Item1403ca0
{
    Item1403ca0(Item1403ca0&& a_other);  // callee at 0x13f2d00
    ~Item1403ca0() { Function126fe60(0); }

    // guess: destroys the item, and frees it when the flag is set.
    // noexcept: it stands for the deleting destructor that the compiler makes from the item's destructor, and destructors do not throw
    void Function126fe60(std::uint32_t a_flags) noexcept;

    std::uint64_t unk000[0x100];  // 000
};

template <>
Item1403ca0* std::_Uninitialized_move<Item1403ca0*, Item1403ca0*, HookedVectorAllocator<Item1403ca0>>(Item1403ca0* const, Item1403ca0* const, Item1403ca0*, HookedVectorAllocator<Item1403ca0>&);  // callee at 0x13f8d40
