// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeca130, Objeca130::Functioneca130, g_unkeca130_0, Member0_eca130, Callee1c6510, Member1_eca130, Calleeec9de0, Member2_eca130, Objeca130::unk00, Objeca130::unk08, Objeca130::unk09, Objeca130::unk0A, Objeca130::unk0C, Objeca130::unk10, Objeca130::unk18, Objeca130::unk20, Objeca130::unk28, Objeca130::unk30, Objeca130::unk38, Objeca130::unk40, Objeca130::unk48, Objeca130::unk50, Objeca130::unk58, Objeca130::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_eca130
{
};

struct Member1_eca130
{
};

struct Member2_eca130
{
};

extern Member2_eca130 g_unkeca130_0;

void Callee1c6510(Member0_eca130*);  // callee at 0x1c6510, declared only
void Calleeec9de0(Member1_eca130*);  // callee at 0xec9de0, declared only

// A partial view of the class that owns the function.
class Objeca130
{
public:
    void Functioneca130();

    Member2_eca130* unk00;  // 00
    Member1_eca130 unk08;  // 08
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
    Member0_eca130 unk60;  // 60
};
