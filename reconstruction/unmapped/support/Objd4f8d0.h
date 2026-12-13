// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd4f8d0, Objd4f8d0::Functiond4f8d0, Calleed4faa0, a_arg1, Objd4f8d0::unk00, Objd4f8d0::unk08, Objd4f8d0::unk0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint16_t Calleed4faa0(std::uint64_t);  // callee at 0xd4faa0, declared only

// A partial view of the class that owns the function.
class Objd4f8d0
{
public:
    void Functiond4f8d0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
};
