// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner110f60, Function110f60, a_value, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low) STANDIN; the owner is unknown, a partial view up to the field it sets
#pragma once

#include <cstdint>

class Owner110f60
{
public:
    void Function110f60(std::uint64_t a_value);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
