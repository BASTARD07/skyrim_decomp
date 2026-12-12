// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159aa30, Obj159aa30::Function159aa30, g_unk159aa30_0, Member0_159aa30, Callee62c140, Member1_159aa30, Callee159b260, Member2_159aa30, Obj159aa30::unk00, Obj159aa30::unk08, Obj159aa30::unk09, Obj159aa30::unk0A, Obj159aa30::unk0C, Obj159aa30::unk10, Obj159aa30::unk18, Obj159aa30::unk20, Obj159aa30::unk28, Obj159aa30::unk30, Obj159aa30::unk38, Obj159aa30::unk40, Obj159aa30::unk48, Obj159aa30::unk50, Obj159aa30::unk58, Obj159aa30::unk60, Obj159aa30::unk68, Obj159aa30::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_159aa30
{
};

struct Member1_159aa30
{
};

struct Member2_159aa30
{
};

extern Member2_159aa30 g_unk159aa30_0;

void Callee62c140(Member0_159aa30*);  // callee at 0x62c140, declared only
void Callee159b260(Member1_159aa30*);  // callee at 0x159b260, declared only

// A partial view of the class that owns the function.
class Obj159aa30
{
public:
    void Function159aa30();

    Member2_159aa30* unk00;  // 00
    Member1_159aa30 unk08;  // 08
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
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    Member0_159aa30 unk70;  // 70
};
