// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entryc79020, Ownerc79020: GUESS(low) STANDIN
// unk00, unk08, unk0C, Functionc79020, a_index, a_value: GUESS(low)
#pragma once

#include <cstdint>

struct Entryc79020
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

class Ownerc79020
{
public:
    void Functionc79020(std::int32_t a_index, std::uint32_t a_value);

    Entryc79020* unk00;  // 00
};
