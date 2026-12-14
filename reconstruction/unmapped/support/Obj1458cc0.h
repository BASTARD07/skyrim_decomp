// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1458cc0, Obj1458cc0::Function1458cc0, Member0_1458cc0, Callee1458790, g_unk1458cc0_0, Callee15a743c, a_arg1, Member1_1458cc0, Obj1458cc0::unk00, Obj1458cc0::unk08, Obj1458cc0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1458cc0;

struct Member0_1458cc0
{
};

struct Member1_1458cc0
{
};

extern Member1_1458cc0 g_unk1458cc0_0;

void Callee1458790(Member0_1458cc0*);  // callee at 0x1458790, declared only
void Callee15a743c(Obj1458cc0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj1458cc0
{
public:
    Obj1458cc0& Function1458cc0(std::uint32_t a_arg1);

    Member1_1458cc0* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_1458cc0 unk10;  // 10
};
