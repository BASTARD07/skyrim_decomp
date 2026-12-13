// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1392e20, Obj1392e20::Function1392e20, g_unk1392e20_0, Member0_1392e20, Callee15a9816, Callee15a743c, a_arg1, Member1_1392e20, Obj1392e20::unk00, Obj1392e20::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1392e20;

struct Member0_1392e20
{
};

struct Member1_1392e20
{
};

extern Member1_1392e20 g_unk1392e20_0;

void Callee15a9816(Member0_1392e20*);  // callee at 0x15a9816, declared only
void Callee15a743c(Obj1392e20*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj1392e20
{
public:
    Obj1392e20& Function1392e20(std::uint32_t a_arg1);

    Member1_1392e20* unk00;  // 00
    Member0_1392e20 unk08;  // 08
};
