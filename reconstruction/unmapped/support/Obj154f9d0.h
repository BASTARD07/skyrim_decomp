// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj154f9d0, Obj154f9d0::Function154f9d0, g_unk154f9d0_0, g_unk154f9d0_1, g_unk154f9d0_2, g_unk154f9d0_3, Callee1578a30, Callee15a743c, a_arg1, Member0_154f9d0, Obj154f9d0::unk00, Obj154f9d0::unk08, Member1_154f9d0, Obj154f9d0::unk10, Member2_154f9d0, Obj154f9d0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj154f9d0;

struct Member0_154f9d0
{
};

struct Member1_154f9d0
{
};

struct Member2_154f9d0
{
};

extern Member0_154f9d0 g_unk154f9d0_0;
extern Member1_154f9d0 g_unk154f9d0_1;
extern Member2_154f9d0 g_unk154f9d0_2;
extern std::uint64_t g_unk154f9d0_3;

void Callee1578a30();  // callee at 0x1578a30, declared only
void Callee15a743c(Obj154f9d0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj154f9d0
{
public:
    Obj154f9d0& Function154f9d0(std::uint32_t a_arg1);

    Member0_154f9d0* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_154f9d0* unk10;  // 10
    Member2_154f9d0* unk18;  // 18
};
