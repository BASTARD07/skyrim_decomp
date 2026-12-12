// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb09610, Objb09610::Functionb09610, Calleeaa2770, Objb09610::unk00, Objb09610::unk08, Objb09610::unk10, Objb09610::unk18, Objb09610::unk20, Objb09610::unk28, Objb09610::unk30, Objb09610::unk38, Objb09610::unk40, Objb09610::unk48, Objb09610::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa2770(void*);  // callee at 0xaa2770, declared only

// A partial view of the class that owns the function.
class Objb09610
{
public:
    void Functionb09610();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    void* unk50;  // 50
};
