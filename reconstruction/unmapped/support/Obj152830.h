// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj152830, Obj152830::Function152830, g_unk152830_0, g_unk152830_1, Calleefc9870, Callee15a743c, a_arg1, Member0_152830, Obj152830::unk00, Obj152830::unk08, Obj152830::unk10, Obj152830::unk18, Obj152830::unk20, Obj152830::unk28, Obj152830::unk30, Member1_152830, Obj152830::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj152830;

struct Member0_152830
{
};

struct Member1_152830
{
};

extern Member0_152830 g_unk152830_0;
extern Member1_152830 g_unk152830_1;

void Calleefc9870();  // callee at 0xfc9870, declared only
void Callee15a743c(Obj152830*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj152830
{
public:
    Obj152830& Function152830(std::uint32_t a_arg1);

    Member0_152830* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member1_152830* unk38;  // 38
};
