// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb09c20, Objb09c20::Functionb09c20, g_unkb09c20_0, Member0_b09c20, Calleeaa6a60, a_arg1, Objb09c20::unk00, Objb09c20::unk08, Objb09c20::unk10, Objb09c20::unk18, Objb09c20::unk20, Objb09c20::unk28, Objb09c20::unk30, Objb09c20::unk38, Objb09c20::unk40, Objb09c20::unk48, Objb09c20::unk50, Objb09c20::unk58, Objb09c20::unk5C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b09c20
{
};

extern Member0_b09c20 g_unkb09c20_0;

void Calleeaa6a60(std::uint64_t, Member0_b09c20*, std::int64_t, std::uint32_t);  // callee at 0xaa6a60, declared only

// A partial view of the class that owns the function.
class Objb09c20
{
public:
    void Functionb09c20(std::uint64_t a_arg1);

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
    std::int32_t unk58;  // 58
    std::int32_t unk5C;  // 5C
};
