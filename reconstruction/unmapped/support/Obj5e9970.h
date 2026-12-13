// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5e9970, Obj5e9970::Function5e9970, g_unk5e9970_0, Calleecd4860, Calleecca610, Member0_5e9970, Calleecccf50, Obj5e9970::unk00, Obj5e9970::unk08, Obj5e9970::unk10, Obj5e9970::unk18, Obj5e9970::unk20, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5e9970
{
};

extern float g_unk5e9970_0;

std::uint16_t Calleecd4860(float);  // callee at 0xcd4860, declared only
std::uint64_t Calleecca610();  // callee at 0xcca610, declared only
void Calleecccf50(std::uint64_t, Member0_5e9970*, std::uint32_t);  // callee at 0xcccf50, declared only

// A partial view of the class that owns the function.
class Obj5e9970
{
public:
    static void Function5e9970(Obj5e9970* a_arg0);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_5e9970 unk20;  // 20
};
