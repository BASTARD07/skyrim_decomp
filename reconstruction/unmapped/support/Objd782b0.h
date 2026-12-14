// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd782b0, Objd782b0::Functiond782b0, Objd782b0::unk00, Objd782b0::unk08, Objd782b0::unk10, Objd782b0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objd782b0
{
public:
    std::uint8_t Functiond782b0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
