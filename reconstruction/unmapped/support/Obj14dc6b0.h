// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14dc6b0, Obj14dc6b0::Function14dc6b0, Member0_14dc6b0, Calleeeb1100, Member1_14dc6b0, Callee14dd0d0, Member2_14dc6b0, Member3_14dc6b0, Obj14dc6b0::unk00, Obj14dc6b0::unk08, Obj14dc6b0::unk09, Obj14dc6b0::unk0A, Obj14dc6b0::unk0C, Obj14dc6b0::unk10, Obj14dc6b0::unk11, Obj14dc6b0::unk12, Obj14dc6b0::unk14, Obj14dc6b0::unk18, Obj14dc6b0::unk20, Obj14dc6b0::unk21, Obj14dc6b0::unk22, Obj14dc6b0::unk24, Obj14dc6b0::unk28, Obj14dc6b0::unk30, Obj14dc6b0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_14dc6b0
{
};

struct Member1_14dc6b0
{
};

struct Member2_14dc6b0
{
};

struct Member3_14dc6b0
{
};

void Calleeeb1100(void*);  // callee at 0xeb1100, declared only
void Callee14dd0d0(Member1_14dc6b0*);  // callee at 0x14dd0d0, declared only

// A partial view of the class that owns the function.
class Obj14dc6b0
{
public:
    void Function14dc6b0();

    std::uint64_t unk00;  // 00
    Member3_14dc6b0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    Member2_14dc6b0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    Member1_14dc6b0 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_14dc6b0 unk38;  // 38
};
