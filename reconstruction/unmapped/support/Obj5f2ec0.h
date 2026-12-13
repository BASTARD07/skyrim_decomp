// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5f2ec0, Obj5f2ec0::Function5f2ec0, Member0_5f2ec0, Callee10d6a0, Member1_5f2ec0, Member2_5f2ec0, Member3_5f2ec0, Obj5f2ec0::unk00, Obj5f2ec0::unk08, Obj5f2ec0::unk09, Obj5f2ec0::unk0A, Obj5f2ec0::unk0C, Obj5f2ec0::unk10, Obj5f2ec0::unk18, Obj5f2ec0::unk20, Obj5f2ec0::unk28, Obj5f2ec0::unk29, Obj5f2ec0::unk2A, Obj5f2ec0::unk2C, Obj5f2ec0::unk30, Obj5f2ec0::unk38, Obj5f2ec0::unk39, Obj5f2ec0::unk3A, Obj5f2ec0::unk3C, Obj5f2ec0::unk40, Obj5f2ec0::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5f2ec0
{
};

struct Member1_5f2ec0
{
};

struct Member2_5f2ec0
{
};

struct Member3_5f2ec0
{
};

void Callee10d6a0(void*);  // callee at 0x10d6a0, declared only

// A partial view of the class that owns the function.
class Obj5f2ec0
{
public:
    void Function5f2ec0();

    std::uint64_t unk00;  // 00
    Member3_5f2ec0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member2_5f2ec0 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    Member1_5f2ec0 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    Member0_5f2ec0 unk48;  // 48
};
