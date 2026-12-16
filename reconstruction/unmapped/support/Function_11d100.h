// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x11ca20 (unmapped/support/Function_11ca20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_11d100, Elem_11d100, unk00, items: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <vector>

struct Elem_11d100
{
    ~Elem_11d100();
    std::uint8_t unk00[0x170];
};

static_assert(sizeof(Elem_11d100) == 0x170, "Elem_11d100 size");

class Function_11d100
{
public:
    ~Function_11d100();  // compared: 0x11d100

    std::vector<Elem_11d100> items;
};
