// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj650fe0, Obj650fe0::Function650fe0, g_unk650fe0_0, g_unk650fe0_1, g_unk650fe0_2, g_unk650fe0_3, g_unk650fe0_4, Callee15a743c, a_arg1, Member0_650fe0, Obj650fe0::unk00, Member1_650fe0, Obj650fe0::unk08, Member2_650fe0, Obj650fe0::unk10, Member3_650fe0, Obj650fe0::unk18, Member4_650fe0, Obj650fe0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj650fe0;

struct Member0_650fe0
{
};

struct Member1_650fe0
{
};

struct Member2_650fe0
{
};

struct Member3_650fe0
{
};

struct Member4_650fe0
{
};

extern Member4_650fe0 g_unk650fe0_0;
extern Member3_650fe0 g_unk650fe0_1;
extern Member2_650fe0 g_unk650fe0_2;
extern Member1_650fe0 g_unk650fe0_3;
extern Member0_650fe0 g_unk650fe0_4;

void Callee15a743c(Obj650fe0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj650fe0
{
public:
    Obj650fe0& Function650fe0(std::uint8_t a_arg1);

    Member0_650fe0* unk00;  // 00
    Member1_650fe0* unk08;  // 08
    Member2_650fe0* unk10;  // 10
    Member3_650fe0* unk18;  // 18
    Member4_650fe0* unk20;  // 20
};
