// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd483a0, Objd483a0::Functiond483a0, Objd483a0::unk00, Objd483a0::unk08, Objd483a0::unk0A, Objd483a0::unk0B, Objd483a0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objd483a0
{
public:
    std::uint16_t Functiond483a0() const;

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint8_t unk0A;  // 0A
    std::uint8_t unk0B;  // 0B
    std::uint8_t unk0C;  // 0C
};
