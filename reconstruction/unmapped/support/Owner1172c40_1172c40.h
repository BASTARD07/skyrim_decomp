// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; all names are inferred guesses.
// SPDX-License-Identifier: CC0-1.0
// Item1172c40, Item1172c40::field00, Item1172c40::field04, Item1172c40::field08, Item1172c40::field0C, Item1172c40::field10, Item1172c40::field14, Owner1172c40, Owner1172c40::AddEntry, Owner1172c40::unk00, Owner1172c40::count, Owner1172c40::unk10, Owner1172c40::items, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item1172c40
{
    std::uint32_t field00;  // 00
    float         field04;  // 04
    float         field08;  // 08
    float         field0C;  // 0C
    std::uint32_t field10;  // 10
    std::uint32_t field14;  // 14
};
static_assert(sizeof(Item1172c40) == 0x18, "Item1172c40 size");

class Owner1172c40
{
public:
    // Appends one item into the fixed 16-slot array and returns a pointer to it, or null if full.
    Item1172c40* AddEntry(
        std::uint32_t a_arg1,
        std::uint32_t a_arg2,
        float         a_arg3,
        float         a_arg4,
        float         a_arg5,
        std::uint32_t a_arg6);  // compared: 0x1172c40

    std::uint8_t  unk00[0x0C];   // 00
    std::uint32_t count;         // 0C
    std::uint8_t  unk10[0x2E0];  // 10
    Item1172c40   items[16];     // 2F0
};
static_assert(offsetof(Owner1172c40, count) == 0x0C, "Owner1172c40::count offset");
static_assert(offsetof(Owner1172c40, items) == 0x2F0, "Owner1172c40::items offset");
