// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10e5230, Obj10e5230::Function10e5230, Member0_10e5230, Calleeab3650, Member1_10e5230, Calleec03bd0, Obj10e5230::unk00, Obj10e5230::unk08, Obj10e5230::unk09, Obj10e5230::unk0A, Obj10e5230::unk0C, Obj10e5230::unk10, Obj10e5230::unk18, Obj10e5230::unk1C, Obj10e5230::unk20, Obj10e5230::unk21, Obj10e5230::unk22, Obj10e5230::unk24, Obj10e5230::unk28, Obj10e5230::unk29, Obj10e5230::unk2A, Obj10e5230::unk2C, Obj10e5230::unk30, Obj10e5230::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_10e5230
{
};

struct Member1_10e5230
{
};

void Calleeab3650(Member0_10e5230*);  // callee at 0xab3650, declared only
void Calleec03bd0(Member1_10e5230*, std::uint32_t, std::uint32_t);  // callee at 0xc03bd0, declared only

// A partial view of the class that owns the function.
class Obj10e5230
{
public:
    Obj10e5230& Function10e5230();

    std::uint64_t unk00;  // 00
    Member0_10e5230 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint8_t unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    Member1_10e5230 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
