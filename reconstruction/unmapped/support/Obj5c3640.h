// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5c3640, Obj5c3640::Function5c3640, Callee5bb9d0, Member0_5c3640, Callee639f00, Member1_5c3640, Member2_5c3640, Callee6dda60, a_arg1, Obj5c3640::unk00, Obj5c3640::unk08, Obj5c3640::unk10, Obj5c3640::unk18, Obj5c3640::unk20, Obj5c3640::unk28, Obj5c3640::unk30, Obj5c3640::unk38, Obj5c3640::unk40, Obj5c3640::unk48, Obj5c3640::unk50, Obj5c3640::unk58, Obj5c3640::unk60, Obj5c3640::unk68, Obj5c3640::unk70, Obj5c3640::unk78, Obj5c3640::unk80, Obj5c3640::unk88, Obj5c3640::unk90, Obj5c3640::unk98, Obj5c3640::unk99, Obj5c3640::unk9A, Obj5c3640::unk9C, Obj5c3640::unkA0, Obj5c3640::unkA8, Obj5c3640::unkB0, Obj5c3640::unkB1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj5c3640;

struct Member0_5c3640
{
};

struct Member1_5c3640
{
};

struct Member2_5c3640
{
};

void Callee5bb9d0(Obj5c3640*, std::uint64_t);  // callee at 0x5bb9d0, declared only
void Callee639f00(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only
void Callee6dda60(Member2_5c3640*, std::uint64_t);  // callee at 0x6dda60, declared only

// A partial view of the class that owns the function.
class Obj5c3640
{
public:
    void Function5c3640(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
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
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    Member2_5c3640 unk98;  // 98
    std::uint8_t unk99;  // 99
    std::uint16_t unk9A;  // 9A
    std::uint32_t unk9C;  // 9C
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    Member0_5c3640 unkB0;  // B0
    Member1_5c3640 unkB1;  // B1
};
