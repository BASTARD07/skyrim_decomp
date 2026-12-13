// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5fdc80, Obj5fdc80::Function5fdc80, Member0_5fdc80, Callee10d6a0, Member1_5fdc80, Member2_5fdc80, Member3_5fdc80, Obj5fdc80::unk00, Obj5fdc80::unk08, Obj5fdc80::unk10, Obj5fdc80::unk18, Obj5fdc80::unk19, Obj5fdc80::unk1A, Obj5fdc80::unk1C, Obj5fdc80::unk20, Obj5fdc80::unk28, Obj5fdc80::unk30, Obj5fdc80::unk38, Obj5fdc80::unk39, Obj5fdc80::unk3A, Obj5fdc80::unk3C, Obj5fdc80::unk40, Obj5fdc80::unk48, Obj5fdc80::unk49, Obj5fdc80::unk4A, Obj5fdc80::unk4C, Obj5fdc80::unk50, Obj5fdc80::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5fdc80
{
};

struct Member1_5fdc80
{
};

struct Member2_5fdc80
{
};

struct Member3_5fdc80
{
};

void Callee10d6a0(void*);  // callee at 0x10d6a0, declared only

// A partial view of the class that owns the function.
class Obj5fdc80
{
public:
    void Function5fdc80();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member3_5fdc80 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member2_5fdc80 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    Member1_5fdc80 unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint16_t unk4A;  // 4A
    std::uint32_t unk4C;  // 4C
    std::uint64_t unk50;  // 50
    Member0_5fdc80 unk58;  // 58
};
