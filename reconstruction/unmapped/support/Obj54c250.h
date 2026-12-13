// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj54c250, Obj54c250::Function54c250, Member0_54c250, Callee54c0c0, Member1_54c250, Callee54c160, g_unk54c250_0, g_unk54c250_1, Callee15a743c, a_arg1, Member2_54c250, Obj54c250::unk00, Obj54c250::unk08, Obj54c250::unk10, Obj54c250::unk18, Obj54c250::unk19, Obj54c250::unk1A, Obj54c250::unk1C, Obj54c250::unk20, Obj54c250::unk28, Obj54c250::unk30, Obj54c250::unk38, Obj54c250::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj54c250;

struct Member0_54c250
{
};

struct Member1_54c250
{
};

struct Member2_54c250
{
};

extern std::uint64_t g_unk54c250_0;
extern Member2_54c250 g_unk54c250_1;

void Callee54c0c0(Member0_54c250*);  // callee at 0x54c0c0, declared only
void Callee54c160(Member1_54c250*);  // callee at 0x54c160, declared only
void Callee15a743c(Obj54c250*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj54c250
{
public:
    Obj54c250& Function54c250(std::uint32_t a_arg1);

    Member2_54c250* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_54c250 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member0_54c250 unk40;  // 40
};
