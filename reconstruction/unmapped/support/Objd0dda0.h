// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd0dda0, Objd0dda0::Functiond0dda0, Calleed27d70, Calleed37030, a_arg1, Objd0dda0::unk00, Objd0dda0::unk01, Objd0dda0::unk02, Objd0dda0::unk04, Objd0dda0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Calleed27d70(std::uint64_t);  // callee at 0xd27d70, declared only
std::uint32_t Calleed37030(void*, std::uint64_t);  // callee at 0xd37030, declared only

// A partial view of the class that owns the function.
class Objd0dda0
{
public:
    std::uint32_t Functiond0dda0(std::uint64_t a_arg1);

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    void* unk08;  // 08
};
