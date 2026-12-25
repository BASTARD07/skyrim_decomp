// Source exposure: mixed (this project's unit for 0x140fc90; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item13f7a50, Text13f7a50, Element13fb6b0: GUESS(low) STANDIN
// a_other, Function126fe60, a_flags, unk000, _Uninitialized_move, HookedVectorAllocator, HookedVector, _Emplace_reallocate, Room, first, last, blockEnd, length, local, count, room, unk720, unk724, unk728, unk730, unk738, unk798, unk7A0: GUESS(low)
#pragma once

#include "unmapped/support/HookedVectorAllocator_1263b90.h"

#include <cstddef>
#include <cstdint>
#include <vector>

// guess: a text with room for Room characters in place; a longer one is kept in a block of its own.
template <std::size_t Room>
struct Text13f7a50
{
    char*       first;        // 00
    char*       last;         // 08
    char*       blockEnd;     // 10
    std::size_t length;       // 18
    char        local[Room];  // 20
};

// guess: an element of the list below; its members are not worked out.
struct Element13fb6b0
{
    std::uint64_t unk000[112];  // 000
};

// guess: a list with room for two elements in place, some values and two more vectors.
struct Item13f7a50
{
    Item13f7a50(Item13f7a50&& a_other);  // callee at 0x13f2d00
    ~Item13f7a50() { Function126fe60(0); }

    // guess: destroys the item, and frees it when the flag is set.
    // noexcept: it stands for the deleting destructor that the compiler makes from the item's destructor, and destructors do not throw
    void Function126fe60(std::uint32_t a_flags) noexcept;

    void*             first;     // 000
    void*             last;      // 008
    void*             blockEnd;  // 010
    std::size_t       count;     // 018
    Element13fb6b0    room[2];   // 020
    std::uint8_t      unk720;    // 720
    std::uint32_t     unk724;    // 724
    std::uint32_t     unk728;    // 728
    std::uint64_t     unk730;    // 730
    Text13f7a50<0x40> unk738;    // 738
    std::uint64_t     unk798;    // 798
    Text13f7a50<0x40> unk7A0;    // 7A0
};

template <>
Item13f7a50* std::_Uninitialized_move<Item13f7a50*, Item13f7a50*, HookedVectorAllocator<Item13f7a50>>(Item13f7a50* const, Item13f7a50* const, Item13f7a50*, HookedVectorAllocator<Item13f7a50>&);  // callee at 0x13f8d40
