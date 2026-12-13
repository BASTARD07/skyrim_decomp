// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1558850, Obj1558850::Function1558850, g_unk1558850_0, g_unk1558850_1, g_unk1558850_2, g_unk1558850_3, Callee1578a30, Callee15a743c, a_arg1, Member0_1558850, Obj1558850::unk00, Obj1558850::unk08, Member1_1558850, Obj1558850::unk10, Member2_1558850, Obj1558850::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1558850;

struct Member0_1558850
{
};

struct Member1_1558850
{
};

struct Member2_1558850
{
};

extern Member0_1558850 g_unk1558850_0;
extern Member1_1558850 g_unk1558850_1;
extern Member2_1558850 g_unk1558850_2;
extern std::uint64_t g_unk1558850_3;

void Callee1578a30();  // callee at 0x1578a30, declared only
void Callee15a743c(Obj1558850*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj1558850
{
public:
    Obj1558850& Function1558850(std::uint32_t a_arg1);

    Member0_1558850* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_1558850* unk10;  // 10
    Member2_1558850* unk18;  // 18
};
