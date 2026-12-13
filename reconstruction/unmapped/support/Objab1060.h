// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab1060, Objab1060::Functionab1060, Objab1060::unk00, Objab1060::unk08, Objab1060::unk10, Objab1060::unk18, Objab1060::unk1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objab1060
{
public:
    std::int32_t Functionab1060() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::int16_t unk1A;  // 1A
};
