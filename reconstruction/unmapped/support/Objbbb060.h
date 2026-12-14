// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbbb060, Objbbb060::Functionbbb060, a_arg1, Objbbb060::unk00, Objbbb060::unk08, Objbbb060::unk10, Objbbb060::unk18, Objbbb060::unk20, Objbbb060::unk28, Objbbb060::unk30, Objbbb060::unk38, Objbbb060::unk40, Objbbb060::unk42: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objbbb060
{
public:
    std::uint32_t Functionbbb060(std::uint8_t a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint16_t unk40;  // 40
    std::uint8_t unk42;  // 42
};
