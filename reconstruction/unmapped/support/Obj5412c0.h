// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5412c0, Obj5412c0::Function5412c0, g_unk5412c0_0, Member0_5412c0, Callee1c6510, Member1_5412c0, Callee5410e0, g_unk5412c0_1, Member2_5412c0, Obj5412c0::unk00, Obj5412c0::unk08, Obj5412c0::unk10, Obj5412c0::unk18, Obj5412c0::unk19, Obj5412c0::unk1A, Obj5412c0::unk1C, Obj5412c0::unk20, Obj5412c0::unk28, Obj5412c0::unk30, Obj5412c0::unk38, Obj5412c0::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5412c0
{
};

struct Member1_5412c0
{
};

struct Member2_5412c0
{
};

extern Member2_5412c0 g_unk5412c0_0;
extern std::uint64_t g_unk5412c0_1;

void Callee1c6510(Member0_5412c0*);  // callee at 0x1c6510, declared only
void Callee5410e0(Member1_5412c0*);  // callee at 0x5410e0, declared only

// A partial view of the class that owns the function.
class Obj5412c0
{
public:
    void Function5412c0();

    Member2_5412c0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_5412c0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member0_5412c0 unk40;  // 40
};
