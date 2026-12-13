// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14134b0, Obj14134b0::Function14134b0, g_unk14134b0_0, g_unk14134b0_1, Member0_14134b0, Member1_14134b0, Callee1444380, Obj14134b0::unk00, Obj14134b0::unk08, Obj14134b0::unk0C, Obj14134b0::unk10, Obj14134b0::unk14, Obj14134b0::unk18, Obj14134b0::unk1C, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_14134b0
{
};

struct Member1_14134b0
{
};

extern Member1_14134b0 g_unk14134b0_1;
extern Member0_14134b0 g_unk14134b0_0;

void Callee1444380(Member0_14134b0*, Member1_14134b0*, std::uint32_t);  // callee at 0x1444380, declared only

// A partial view of the class that owns the function.
class Obj14134b0
{
public:
    static std::uint32_t Function14134b0(Obj14134b0* a_arg0);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
