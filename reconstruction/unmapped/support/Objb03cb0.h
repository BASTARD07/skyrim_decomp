// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb03cb0, Objb03cb0::Functionb03cb0, g_unkb03cb0_0, Member0_b03cb0, Calleeaa77f0, a_arg1, Objb03cb0::unk00, Objb03cb0::unk08, Objb03cb0::unk10, Objb03cb0::unk18, Objb03cb0::unk20, Objb03cb0::unk28, Objb03cb0::unk30, Objb03cb0::unk38, Objb03cb0::unk40, Objb03cb0::unk48, Objb03cb0::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b03cb0
{
};

extern Member0_b03cb0 g_unkb03cb0_0;

void Calleeaa77f0(std::uint64_t, Member0_b03cb0*);  // callee at 0xaa77f0, declared only

// A partial view of the class that owns the function.
class Objb03cb0
{
public:
    bool Functionb03cb0(std::uint64_t a_arg1);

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
