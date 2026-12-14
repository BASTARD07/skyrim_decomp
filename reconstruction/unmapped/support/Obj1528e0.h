// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1528e0, Obj1528e0::Function1528e0, g_unk1528e0_0, g_unk1528e0_1, Calleefc9870, Callee15a743c, a_arg1, Member0_1528e0, Obj1528e0::unk00, Obj1528e0::unk08, Obj1528e0::unk10, Obj1528e0::unk18, Obj1528e0::unk20, Obj1528e0::unk28, Obj1528e0::unk30, Member1_1528e0, Obj1528e0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1528e0;

struct Member0_1528e0
{
};

struct Member1_1528e0
{
};

extern Member0_1528e0 g_unk1528e0_0;
extern Member1_1528e0 g_unk1528e0_1;

void Calleefc9870();  // callee at 0xfc9870, declared only
void Callee15a743c(Obj1528e0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj1528e0
{
public:
    Obj1528e0& Function1528e0(std::uint32_t a_arg1);

    Member0_1528e0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member1_1528e0* unk38;  // 38
};
