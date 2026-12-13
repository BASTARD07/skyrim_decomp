// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj151cb40, Obj151cb40::Function151cb40, Member0_151cb40, Callee14e77f0, Member1_151cb40, Member2_151cb40, Member3_151cb40, Member4_151cb40, Member5_151cb40, Callee14e7fb0, Callee1555920, Obj151cb40::unk00, Obj151cb40::unk08, Obj151cb40::unk10, Obj151cb40::unk18, Obj151cb40::unk20, Obj151cb40::unk28, Obj151cb40::unk30, Obj151cb40::unk38, Obj151cb40::unk40, Obj151cb40::unk48, Obj151cb40::unk50, Obj151cb40::unk58, Obj151cb40::unk60, Obj151cb40::unk68, Obj151cb40::unk70, Obj151cb40::unk78, Obj151cb40::unk80, Obj151cb40::unk88, Obj151cb40::unk89, Obj151cb40::unk8A, Obj151cb40::unk8C, Obj151cb40::unk90, Obj151cb40::unk98, Obj151cb40::unk99, Obj151cb40::unk9A, Obj151cb40::unk9C, Obj151cb40::unkA0, Obj151cb40::unkA8, Obj151cb40::unkA9, Obj151cb40::unkAA, Obj151cb40::unkAC, Obj151cb40::unkB0, Obj151cb40::unkB8, Obj151cb40::unkB9, Obj151cb40::unkBA, Obj151cb40::unkBC, Obj151cb40::unkC0, Obj151cb40::unkC8, Obj151cb40::unkC9, Obj151cb40::unkCA, Obj151cb40::unkCC, Obj151cb40::unkD0, Obj151cb40::unkD8, Obj151cb40::unkD9, Obj151cb40::unkDA, Obj151cb40::unkDC, Obj151cb40::unkE0, Obj151cb40::unkE8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj151cb40;

struct Member0_151cb40
{
};

struct Member1_151cb40
{
};

struct Member2_151cb40
{
};

struct Member3_151cb40
{
};

struct Member4_151cb40
{
};

struct Member5_151cb40
{
};

void Callee14e77f0(void*);  // callee at 0x14e77f0, declared only
void Callee14e7fb0(Obj151cb40*);  // callee at 0x14e7fb0, declared only
void Callee1555920(void*);  // callee at 0x1555920, declared only

// A partial view of the class that owns the function.
class Obj151cb40
{
public:
    void Function151cb40();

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
    Member0_151cb40 unk88;  // 88
    std::uint8_t unk89;  // 89
    std::uint16_t unk8A;  // 8A
    std::uint32_t unk8C;  // 8C
    std::uint64_t unk90;  // 90
    Member1_151cb40 unk98;  // 98
    std::uint8_t unk99;  // 99
    std::uint16_t unk9A;  // 9A
    std::uint32_t unk9C;  // 9C
    std::uint64_t unkA0;  // A0
    Member2_151cb40 unkA8;  // A8
    std::uint8_t unkA9;  // A9
    std::uint16_t unkAA;  // AA
    std::uint32_t unkAC;  // AC
    std::uint64_t unkB0;  // B0
    Member3_151cb40 unkB8;  // B8
    std::uint8_t unkB9;  // B9
    std::uint16_t unkBA;  // BA
    std::uint32_t unkBC;  // BC
    std::uint64_t unkC0;  // C0
    Member4_151cb40 unkC8;  // C8
    std::uint8_t unkC9;  // C9
    std::uint16_t unkCA;  // CA
    std::uint32_t unkCC;  // CC
    std::uint64_t unkD0;  // D0
    Member5_151cb40 unkD8;  // D8
    std::uint8_t unkD9;  // D9
    std::uint16_t unkDA;  // DA
    std::uint32_t unkDC;  // DC
    std::uint64_t unkE0;  // E0
    void* unkE8;  // E8
};
