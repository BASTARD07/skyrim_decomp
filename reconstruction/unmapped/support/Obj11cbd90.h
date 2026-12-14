// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11cbd90, Obj11cbd90::Function11cbd90, Member0_11cbd90, Callee1244860, Member1_11cbd90, Callee11cb4f0, Member2_11cbd90, Callee1244a20, Member3_11cbd90, Callee1244ca0, Member4_11cbd90, Callee1244920, Member5_11cbd90, Callee11cc2b0, Member6_11cbd90, Callee1245180, a_arg1, Obj11cbd90::unk00, Obj11cbd90::unk08, Obj11cbd90::unk10, Obj11cbd90::unk11, Obj11cbd90::unk12, Obj11cbd90::unk14, Obj11cbd90::unk18, Obj11cbd90::unk20, Obj11cbd90::unk28, Obj11cbd90::unk30, Obj11cbd90::unk38, Obj11cbd90::unk40, Obj11cbd90::unk48, Obj11cbd90::unk49, Obj11cbd90::unk4A, Obj11cbd90::unk4C, Obj11cbd90::unk50, Obj11cbd90::unk58, Obj11cbd90::unk60, Obj11cbd90::unk68, Obj11cbd90::unk70, Obj11cbd90::unk78, Obj11cbd90::unk80, Obj11cbd90::unk88, Obj11cbd90::unk90, Obj11cbd90::unk98, Obj11cbd90::unk99, Obj11cbd90::unk9A, Obj11cbd90::unk9C, Obj11cbd90::unkA0, Obj11cbd90::unkA8, Obj11cbd90::unkB0, Obj11cbd90::unkB1, Obj11cbd90::unkB2, Obj11cbd90::unkB4, Obj11cbd90::unkB8, Obj11cbd90::unkC0, Obj11cbd90::unkC1, Obj11cbd90::unkC2, Obj11cbd90::unkC4, Obj11cbd90::unkC8, Obj11cbd90::unkD0, Obj11cbd90::unkD8, Obj11cbd90::unkD9, Obj11cbd90::unkDA, Obj11cbd90::unkDC, Obj11cbd90::unkE0, Obj11cbd90::unkE8, Obj11cbd90::unkF0, Obj11cbd90::unkF8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_11cbd90
{
};

struct Member1_11cbd90
{
};

struct Member2_11cbd90
{
};

struct Member3_11cbd90
{
};

struct Member4_11cbd90
{
};

struct Member5_11cbd90
{
};

struct Member6_11cbd90
{
};

void Callee1244860(Member0_11cbd90*, std::uint64_t);  // callee at 0x1244860, declared only
void Callee11cb4f0(Member1_11cbd90*, std::uint64_t);  // callee at 0x11cb4f0, declared only
void Callee1244a20(Member2_11cbd90*, std::uint64_t);  // callee at 0x1244a20, declared only
void Callee1244ca0(Member3_11cbd90*, std::uint64_t);  // callee at 0x1244ca0, declared only
void Callee1244920(Member4_11cbd90*, std::uint64_t);  // callee at 0x1244920, declared only
void Callee11cc2b0(std::uint64_t, Member5_11cbd90*);  // callee at 0x11cc2b0, declared only
void Callee1245180(Member6_11cbd90*, std::uint64_t);  // callee at 0x1245180, declared only

// A partial view of the class that owns the function.
class Obj11cbd90
{
public:
    void Function11cbd90(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_11cbd90 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    Member1_11cbd90 unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint16_t unk4A;  // 4A
    std::uint32_t unk4C;  // 4C
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    Member2_11cbd90 unk98;  // 98
    std::uint8_t unk99;  // 99
    std::uint16_t unk9A;  // 9A
    std::uint32_t unk9C;  // 9C
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    Member3_11cbd90 unkB0;  // B0
    std::uint8_t unkB1;  // B1
    std::uint16_t unkB2;  // B2
    std::uint32_t unkB4;  // B4
    std::uint64_t unkB8;  // B8
    Member4_11cbd90 unkC0;  // C0
    std::uint8_t unkC1;  // C1
    std::uint16_t unkC2;  // C2
    std::uint32_t unkC4;  // C4
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    Member6_11cbd90 unkD8;  // D8
    std::uint8_t unkD9;  // D9
    std::uint16_t unkDA;  // DA
    std::uint32_t unkDC;  // DC
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    Member5_11cbd90 unkF8;  // F8
};
