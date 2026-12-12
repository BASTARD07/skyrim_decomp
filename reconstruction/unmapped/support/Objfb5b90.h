// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfb5b90, Objfb5b90::Functionfb5b90, Calleefc1c50, Calleeee5390, a_arg1, Objfb5b90::unk00, Objfb5b90::unk08, Objfb5b90::unk10, Objfb5b90::unk18, Objfb5b90::unk20, Objfb5b90::unk28, Objfb5b90::unk30, Objfb5b90::unk38, Objfb5b90::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleefc1c50();  // callee at 0xfc1c50, declared only
std::uint64_t Calleeee5390(std::uint64_t);  // callee at 0xee5390, declared only

// A partial view of the class that owns the function.
class Objfb5b90
{
public:
    void Functionfb5b90(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
