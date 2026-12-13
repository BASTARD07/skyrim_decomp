// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb70380, Objb70380::Functionb70380, a_arg1, Objb70380::unk00, Objb70380::unk08, Objb70380::unk09, Objb70380::unk0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objb70380
{
public:
    Objb70380& Functionb70380(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint8_t unk0A;  // 0A
};
