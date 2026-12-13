// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11964c0, Obj11964c0::Function11964c0, g_unk11964c0_0, g_unk11964c0_1, g_unk11964c0_2, Member0_11964c0, Calleea971a0, a_arg1, a_arg2, a_arg3, Obj11964c0::unk00, Obj11964c0::unk08, Obj11964c0::unk0C, Obj11964c0::unk10, Obj11964c0::unk18, Obj11964c0::unk1C, Obj11964c0::unk20, Obj11964c0::unk28, Member1_11964c0, Obj11964c0::unk30, Member2_11964c0, Obj11964c0::unk38, Obj11964c0::unk40, Obj11964c0::unk48, Obj11964c0::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11964c0;

struct Member0_11964c0
{
};

struct Member1_11964c0
{
};

struct Member2_11964c0
{
};

extern Member1_11964c0 g_unk11964c0_0;
extern Member0_11964c0 g_unk11964c0_2;
extern Member2_11964c0 g_unk11964c0_1;

void Calleea971a0(Obj11964c0*, Member0_11964c0*, std::uint32_t);  // callee at 0xa971a0, declared only

// A partial view of the class that owns the function.
class Obj11964c0
{
public:
    void Function11964c0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member1_11964c0* unk30;  // 30
    Member2_11964c0* unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint32_t unk50;  // 50
};
