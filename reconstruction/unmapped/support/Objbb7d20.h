// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb7d20, Objbb7d20::Functionbb7d20, Calleeaa7850, g_unkbb7d20_0, Member0_bb7d20, Calleeaa77f0, a_arg1, a_arg2, Objbb7d20::unk00, Objbb7d20::unk08, Objbb7d20::unk10, Objbb7d20::unk18, Objbb7d20::unk20, Objbb7d20::unk28, Objbb7d20::unk30, Objbb7d20::unk38, Objbb7d20::unk40, Objbb7d20::unk48, Objbb7d20::unk50, Objbb7d20::unk58, Objbb7d20::unk5C, Objbb7d20::unk60, Objbb7d20::unk68, Objbb7d20::unk70, Objbb7d20::unk74, Objbb7d20::unk78, Objbb7d20::unk80, Objbb7d20::unk88: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_bb7d20
{
};

extern Member0_bb7d20 g_unkbb7d20_0;

std::uint32_t Calleeaa7850(std::uint64_t);  // callee at 0xaa7850, declared only
void Calleeaa77f0(std::uint64_t, Member0_bb7d20*, std::uint64_t);  // callee at 0xaa77f0, declared only

// A partial view of the class that owns the function.
class Objbb7d20
{
public:
    bool Functionbb7d20(std::uint64_t a_arg1, std::uint64_t a_arg2);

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
    std::uint64_t unk50;  // 50
    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint32_t unk70;  // 70
    std::uint32_t unk74;  // 74
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint32_t unk88;  // 88
};
