// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb1130, Objbb1130::Functionbb1130, a_arg1, Objbb1130::unk00, Objbb1130::unk08, Objbb1130::unk10, Objbb1130::unk18, Objbb1130::unk20, Objbb1130::unk28, Objbb1130::unk30, Objbb1130::unk38, Objbb1130::unk40, Objbb1130::unk42: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objbb1130
{
public:
    std::uint32_t Functionbb1130(std::uint8_t a_arg1) const;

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
