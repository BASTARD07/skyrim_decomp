// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x11ca20 (unmapped/support/Function_11ca20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_128a070, Elem_128a070, unk00, items: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <vector>

struct Elem_128a070
{
    ~Elem_128a070();
    std::uint8_t unk00[0x150];
};

static_assert(sizeof(Elem_128a070) == 0x150, "Elem_128a070 size");

class Function_128a070
{
public:
    ~Function_128a070();  // compared: 0x128a070

    std::vector<Elem_128a070> items;
};
