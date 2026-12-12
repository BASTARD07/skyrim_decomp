// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15a0990, Obj15a0990::Function15a0990, g_unk15a0990_0, Member0_15a0990, Member1_15a0990, Callee10d1b0, g_unk15a0990_1, Obj15a0990::unk00, Obj15a0990::unk08, Obj15a0990::unk09, Obj15a0990::unk0A, Obj15a0990::unk0C, Obj15a0990::unk10, Obj15a0990::unk18, Obj15a0990::unk20, Obj15a0990::unk28, Obj15a0990::unk30, Obj15a0990::unk38, Obj15a0990::unk40, Obj15a0990::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_15a0990
{
};

struct Member1_15a0990
{
};

extern Member1_15a0990 g_unk15a0990_0;

void Callee10d1b0(Member0_15a0990*, Member1_15a0990*, std::uint32_t);  // callee at 0x10d1b0, declared only
extern void (*g_unk15a0990_1)(void*);

// A partial view of the class that owns the function.
class Obj15a0990
{
public:
    void Function15a0990();

    std::uint64_t unk00;  // 00
    Member0_15a0990 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    void* unk48;  // 48
};
