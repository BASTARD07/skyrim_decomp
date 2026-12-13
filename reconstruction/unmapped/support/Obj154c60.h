// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj154c60, Obj154c60::Function154c60, Member0_154c60, Callee1f34a0, Member1_154c60, Callee1f3720, Member2_154c60, Callee1db6d0, Member3_154c60, Callee1d26f0, Member4_154c60, Callee1ecd30, Callee155120, Callee15a743c, a_arg1, Obj154c60::unk00, Obj154c60::unk08, Obj154c60::unk10, Obj154c60::unk18, Obj154c60::unk20, Obj154c60::unk28, Obj154c60::unk30, Obj154c60::unk38, Obj154c60::unk40, Obj154c60::unk48, Obj154c60::unk50, Obj154c60::unk58, Obj154c60::unk60, Obj154c60::unk68, Obj154c60::unk70, Obj154c60::unk78, Obj154c60::unk80, Obj154c60::unk88, Obj154c60::unk90, Obj154c60::unk98, Obj154c60::unkA0, Obj154c60::unkA8, Obj154c60::unkB0, Obj154c60::unkB8, Obj154c60::unkC0, Obj154c60::unkC8, Obj154c60::unkD0, Obj154c60::unkD8, Obj154c60::unkE0, Obj154c60::unkE8, Obj154c60::unkE9, Obj154c60::unkEA, Obj154c60::unkEC, Obj154c60::unkF0, Obj154c60::unkF8, Obj154c60::unk100, Obj154c60::unk108, Obj154c60::unk110, Obj154c60::unk118, Obj154c60::unk120, Obj154c60::unk121, Obj154c60::unk122, Obj154c60::unk124, Obj154c60::unk128, Obj154c60::unk130, Obj154c60::unk131, Obj154c60::unk132, Obj154c60::unk134, Obj154c60::unk138, Obj154c60::unk140, Obj154c60::unk148, Obj154c60::unk149, Obj154c60::unk14A, Obj154c60::unk14C, Obj154c60::unk150, Obj154c60::unk158: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj154c60;

struct Member0_154c60
{
};

struct Member1_154c60
{
};

struct Member2_154c60
{
};

struct Member3_154c60
{
};

struct Member4_154c60
{
};

void Callee1f34a0(Member0_154c60*);  // callee at 0x1f34a0, declared only
void Callee1f3720(Member1_154c60*);  // callee at 0x1f3720, declared only
void Callee1db6d0(Member2_154c60*);  // callee at 0x1db6d0, declared only
void Callee1d26f0(Member3_154c60*);  // callee at 0x1d26f0, declared only
void Callee1ecd30(Member4_154c60*);  // callee at 0x1ecd30, declared only
void Callee155120(Obj154c60*);  // callee at 0x155120, declared only
void Callee15a743c(Obj154c60*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj154c60
{
public:
    Obj154c60& Function154c60(std::uint32_t a_arg1);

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
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    Member4_154c60 unkE8;  // E8
    std::uint8_t unkE9;  // E9
    std::uint16_t unkEA;  // EA
    std::uint32_t unkEC;  // EC
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    Member3_154c60 unk120;  // 120
    std::uint8_t unk121;  // 121
    std::uint16_t unk122;  // 122
    std::uint32_t unk124;  // 124
    std::uint64_t unk128;  // 128
    Member2_154c60 unk130;  // 130
    std::uint8_t unk131;  // 131
    std::uint16_t unk132;  // 132
    std::uint32_t unk134;  // 134
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    Member1_154c60 unk148;  // 148
    std::uint8_t unk149;  // 149
    std::uint16_t unk14A;  // 14A
    std::uint32_t unk14C;  // 14C
    std::uint64_t unk150;  // 150
    Member0_154c60 unk158;  // 158
};
