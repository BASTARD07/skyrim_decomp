// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb44450, Objb44450::Functionb44450, Objb44450::unk00, Objb44450::unk08, Objb44450::unk10, Objb44450::unk18, Objb44450::unk20, Objb44450::unk28, Objb44450::unk2A, Objb44450::unk2B: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objb44450
{
public:
    std::uint32_t Functionb44450() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint16_t unk28;  // 28
    std::uint8_t unk2A;  // 2A
    std::uint8_t unk2B;  // 2B
};
