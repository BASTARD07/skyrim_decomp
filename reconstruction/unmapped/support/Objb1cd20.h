// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb1cd20, Objb1cd20::Functionb1cd20, g_unkb1cd20_0, Member0_b1cd20, Calleeaa77f0, a_arg1, Objb1cd20::unk00, Objb1cd20::unk08, Objb1cd20::unk10, Objb1cd20::unk18, Objb1cd20::unk20, Objb1cd20::unk28, Objb1cd20::unk30, Objb1cd20::unk38, Objb1cd20::unk40, Objb1cd20::unk48, Objb1cd20::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b1cd20
{
};

extern Member0_b1cd20 g_unkb1cd20_0;

void Calleeaa77f0(std::uint64_t, Member0_b1cd20*);  // callee at 0xaa77f0, declared only

// A partial view of the class that owns the function.
class Objb1cd20
{
public:
    bool Functionb1cd20(std::uint64_t a_arg1);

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
