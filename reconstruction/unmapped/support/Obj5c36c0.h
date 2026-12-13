// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5c36c0, Obj5c36c0::Function5c36c0, Callee5bbc00, Member0_5c36c0, Callee637e70, Member1_5c36c0, Member2_5c36c0, Callee6ddb90, a_arg1, Obj5c36c0::unk00, Obj5c36c0::unk08, Obj5c36c0::unk10, Obj5c36c0::unk18, Obj5c36c0::unk20, Obj5c36c0::unk28, Obj5c36c0::unk30, Obj5c36c0::unk38, Obj5c36c0::unk40, Obj5c36c0::unk48, Obj5c36c0::unk50, Obj5c36c0::unk58, Obj5c36c0::unk60, Obj5c36c0::unk68, Obj5c36c0::unk70, Obj5c36c0::unk78, Obj5c36c0::unk80, Obj5c36c0::unk88, Obj5c36c0::unk90, Obj5c36c0::unk98, Obj5c36c0::unk99, Obj5c36c0::unk9A, Obj5c36c0::unk9C, Obj5c36c0::unkA0, Obj5c36c0::unkA8, Obj5c36c0::unkB0, Obj5c36c0::unkB1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj5c36c0;

struct Member0_5c36c0
{
};

struct Member1_5c36c0
{
};

struct Member2_5c36c0
{
};

void Callee5bbc00(Obj5c36c0*, std::uint64_t);  // callee at 0x5bbc00, declared only
void Callee637e70(std::uint64_t, void*, std::uint32_t, std::uint32_t);  // callee at 0x637e70, declared only
void Callee6ddb90(Member2_5c36c0*, std::uint64_t);  // callee at 0x6ddb90, declared only

// A partial view of the class that owns the function.
class Obj5c36c0
{
public:
    void Function5c36c0(std::uint64_t a_arg1);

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
    Member2_5c36c0 unk98;  // 98
    std::uint8_t unk99;  // 99
    std::uint16_t unk9A;  // 9A
    std::uint32_t unk9C;  // 9C
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    Member0_5c36c0 unkB0;  // B0
    Member1_5c36c0 unkB1;  // B1
};
