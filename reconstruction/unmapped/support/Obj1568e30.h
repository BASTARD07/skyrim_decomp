// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1568e30, Obj1568e30::Function1568e30, g_unk1568e30_0, g_unk1568e30_1, g_unk1568e30_2, g_unk1568e30_3, Callee1578a30, Callee15a743c, a_arg1, Member0_1568e30, Obj1568e30::unk00, Obj1568e30::unk08, Member1_1568e30, Obj1568e30::unk10, Member2_1568e30, Obj1568e30::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1568e30;

struct Member0_1568e30
{
};

struct Member1_1568e30
{
};

struct Member2_1568e30
{
};

extern Member0_1568e30 g_unk1568e30_0;
extern Member1_1568e30 g_unk1568e30_1;
extern Member2_1568e30 g_unk1568e30_2;
extern std::uint64_t g_unk1568e30_3;

void Callee1578a30();  // callee at 0x1578a30, declared only
void Callee15a743c(Obj1568e30*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj1568e30
{
public:
    Obj1568e30& Function1568e30(std::uint32_t a_arg1);

    Member0_1568e30* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_1568e30* unk10;  // 10
    Member2_1568e30* unk18;  // 18
};
