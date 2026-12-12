// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1499d60, Obj1499d60::Function1499d60, g_unk1499d60_0, Member0_1499d60, Callee149b5d0, Member1_1499d60, Callee149b510, Member2_1499d60, Obj1499d60::unk00, Obj1499d60::unk08, Obj1499d60::unk09, Obj1499d60::unk0A, Obj1499d60::unk0C, Obj1499d60::unk10, Obj1499d60::unk18, Obj1499d60::unk20, Obj1499d60::unk28, Obj1499d60::unk30, Obj1499d60::unk38, Obj1499d60::unk40, Obj1499d60::unk48, Obj1499d60::unk50, Obj1499d60::unk58, Obj1499d60::unk60, Obj1499d60::unk68, Obj1499d60::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1499d60
{
};

struct Member1_1499d60
{
};

struct Member2_1499d60
{
};

extern Member2_1499d60 g_unk1499d60_0;

void Callee149b5d0(Member0_1499d60*);  // callee at 0x149b5d0, declared only
void Callee149b510(Member1_1499d60*);  // callee at 0x149b510, declared only

// A partial view of the class that owns the function.
class Obj1499d60
{
public:
    void Function1499d60();

    Member2_1499d60* unk00;  // 00
    Member1_1499d60 unk08;  // 08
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
    Member0_1499d60 unk70;  // 70
};
