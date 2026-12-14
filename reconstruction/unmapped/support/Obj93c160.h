// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj93c160, Obj93c160::Function93c160, Member0_93c160, Callee1c6510, Member1_93c160, Callee93b8a0, g_unk93c160_0, g_unk93c160_1, Callee15a743c, a_arg1, Member2_93c160, Obj93c160::unk00, Obj93c160::unk08, Obj93c160::unk10, Obj93c160::unk11, Obj93c160::unk12, Obj93c160::unk14, Obj93c160::unk18, Obj93c160::unk20, Obj93c160::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj93c160;

struct Member0_93c160
{
};

struct Member1_93c160
{
};

struct Member2_93c160
{
};

extern Member2_93c160 g_unk93c160_0;
extern std::uint64_t g_unk93c160_1;

void Callee1c6510(Member0_93c160*);  // callee at 0x1c6510, declared only
void Callee93b8a0(Member1_93c160*);  // callee at 0x93b8a0, declared only
void Callee15a743c(Obj93c160*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj93c160
{
public:
    Obj93c160& Function93c160(std::uint32_t a_arg1);

    Member2_93c160* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_93c160 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_93c160 unk28;  // 28
};
