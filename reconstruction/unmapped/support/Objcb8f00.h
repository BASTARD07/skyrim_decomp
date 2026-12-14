// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcb8f00, Objcb8f00::Functioncb8f00, Objcb8f00::unk00, Objcb8f00::unk08, Objcb8f00::unk10, Objcb8f00::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objcb8f00
{
public:
    std::uint32_t Functioncb8f00() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
