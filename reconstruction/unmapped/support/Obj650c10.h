// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj650c10, Obj650c10::Function650c10, g_unk650c10_0, g_unk650c10_1, g_unk650c10_2, g_unk650c10_3, g_unk650c10_4, Callee15a743c, a_arg1, Member0_650c10, Obj650c10::unk00, Member1_650c10, Obj650c10::unk08, Member2_650c10, Obj650c10::unk10, Member3_650c10, Obj650c10::unk18, Member4_650c10, Obj650c10::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj650c10;

struct Member0_650c10
{
};

struct Member1_650c10
{
};

struct Member2_650c10
{
};

struct Member3_650c10
{
};

struct Member4_650c10
{
};

extern Member4_650c10 g_unk650c10_0;
extern Member3_650c10 g_unk650c10_1;
extern Member2_650c10 g_unk650c10_2;
extern Member1_650c10 g_unk650c10_3;
extern Member0_650c10 g_unk650c10_4;

void Callee15a743c(Obj650c10*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj650c10
{
public:
    Obj650c10& Function650c10(std::uint8_t a_arg1);

    Member0_650c10* unk00;  // 00
    Member1_650c10* unk08;  // 08
    Member2_650c10* unk10;  // 10
    Member3_650c10* unk18;  // 18
    Member4_650c10* unk20;  // 20
};
