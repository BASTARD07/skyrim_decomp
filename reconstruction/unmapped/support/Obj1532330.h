// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1532330, Obj1532330::Function1532330, g_unk1532330_0, g_unk1532330_1, Member0_1532330, Member1_1532330, Callee100abb0, g_unk1532330_2, Member2_1532330, Obj1532330::unk00, Obj1532330::unk08, Obj1532330::unk10, Obj1532330::unk18, Obj1532330::unk20, Obj1532330::unk28, Obj1532330::unk30, Obj1532330::unk34, Obj1532330::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1532330
{
};

struct Member1_1532330
{
};

struct Member2_1532330
{
};

extern Member1_1532330 g_unk1532330_1;
extern Member0_1532330 g_unk1532330_0;
extern Member2_1532330 g_unk1532330_2;

void Callee100abb0(Member0_1532330*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x100abb0, declared only

// A partial view of the class that owns the function.
class Obj1532330
{
public:
    void Function1532330();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
};
