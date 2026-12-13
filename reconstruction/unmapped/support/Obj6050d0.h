// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6050d0, Obj6050d0::Function6050d0, Member0_6050d0, Callee10d6a0, Member1_6050d0, Member2_6050d0, Callee125ad10, Member3_6050d0, Obj6050d0::unk00, Obj6050d0::unk08, Obj6050d0::unk10, Obj6050d0::unk18, Obj6050d0::unk20, Obj6050d0::unk28, Obj6050d0::unk29, Obj6050d0::unk2A, Obj6050d0::unk2C, Obj6050d0::unk30, Obj6050d0::unk38, Obj6050d0::unk40, Obj6050d0::unk48, Obj6050d0::unk50, Obj6050d0::unk51, Obj6050d0::unk52, Obj6050d0::unk54, Obj6050d0::unk58, Obj6050d0::unk60, Obj6050d0::unk68, Obj6050d0::unk70, Obj6050d0::unk78, Obj6050d0::unk79, Obj6050d0::unk7A, Obj6050d0::unk7C, Obj6050d0::unk80, Obj6050d0::unk88: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_6050d0
{
};

struct Member1_6050d0
{
};

struct Member2_6050d0
{
};

struct Member3_6050d0
{
};

void Callee10d6a0(void*);  // callee at 0x10d6a0, declared only
void Callee125ad10(void*);  // callee at 0x125ad10, declared only

// A partial view of the class that owns the function.
class Obj6050d0
{
public:
    void Function6050d0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member3_6050d0 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    Member2_6050d0 unk50;  // 50
    std::uint8_t unk51;  // 51
    std::uint16_t unk52;  // 52
    std::uint32_t unk54;  // 54
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    Member1_6050d0 unk78;  // 78
    std::uint8_t unk79;  // 79
    std::uint16_t unk7A;  // 7A
    std::uint32_t unk7C;  // 7C
    std::uint64_t unk80;  // 80
    Member0_6050d0 unk88;  // 88
};
