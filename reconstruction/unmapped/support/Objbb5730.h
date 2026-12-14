// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb5730, Objbb5730::Functionbb5730, Calleeaa7850, g_unkbb5730_0, Member0_bb5730, Calleeaa77f0, a_arg1, a_arg2, Objbb5730::unk00, Objbb5730::unk08, Objbb5730::unk10, Objbb5730::unk18, Objbb5730::unk20, Objbb5730::unk28, Objbb5730::unk30, Objbb5730::unk38, Objbb5730::unk40, Objbb5730::unk48, Objbb5730::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_bb5730
{
};

extern Member0_bb5730 g_unkbb5730_0;

std::uint32_t Calleeaa7850(std::uint64_t);  // callee at 0xaa7850, declared only
void Calleeaa77f0(std::uint64_t, Member0_bb5730*, std::uint64_t);  // callee at 0xaa77f0, declared only

// A partial view of the class that owns the function.
class Objbb5730
{
public:
    bool Functionbb5730(std::uint64_t a_arg1, std::uint64_t a_arg2);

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
};
