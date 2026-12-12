// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objacc530, Objacc530::Functionacc530, Calleeaa26b0, Objacc530::unk00, Objacc530::unk08, Objacc530::unk10, Objacc530::unk18, Objacc530::unk20, Objacc530::unk28, Objacc530::unk30, Objacc530::unk38, Objacc530::unk40, Objacc530::unk42: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa26b0();  // callee at 0xaa26b0, declared only

// A partial view of the class that owns the function.
class Objacc530
{
public:
    Objacc530& Functionacc530();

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
