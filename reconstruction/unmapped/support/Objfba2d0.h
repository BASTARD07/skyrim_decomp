// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfba2d0, Objfba2d0::Functionfba2d0, Calleefc1c50, Calleeee5390, a_arg1, Objfba2d0::unk00, Objfba2d0::unk08, Objfba2d0::unk10, Objfba2d0::unk18, Objfba2d0::unk20, Objfba2d0::unk28, Objfba2d0::unk30, Objfba2d0::unk38, Objfba2d0::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleefc1c50();  // callee at 0xfc1c50, declared only
std::uint64_t Calleeee5390(std::uint64_t);  // callee at 0xee5390, declared only

// A partial view of the class that owns the function.
class Objfba2d0
{
public:
    void Functionfba2d0(std::uint64_t a_arg1);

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
