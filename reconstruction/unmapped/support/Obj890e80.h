// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj890e80, Obj890e80::Function890e80, Callee8e51e0, Member0_890e80, Callee88f140, Member1_890e80, Callee8e45b0, a_arg1, Obj890e80::unk00, Obj890e80::unk08, Obj890e80::unk10, Obj890e80::unk18, Obj890e80::unk20, Obj890e80::unk28, Obj890e80::unk30, Obj890e80::unk38, Obj890e80::unk40, Obj890e80::unk48, Obj890e80::unk50, Obj890e80::unk58, Obj890e80::unk60, Obj890e80::unk68, Obj890e80::unk70, Obj890e80::unk78, Obj890e80::unk80, Obj890e80::unk88, Obj890e80::unk90, Obj890e80::unk98, Obj890e80::unkA0, Obj890e80::unkA8, Obj890e80::unkB0, Obj890e80::unkB8, Obj890e80::unkC0, Obj890e80::unkC8, Obj890e80::unkD0, Obj890e80::unkD8, Obj890e80::unkE0, Obj890e80::unkE8, Obj890e80::unkF0, Obj890e80::unkF8, Obj890e80::unk100, Obj890e80::unk108, Obj890e80::unk110, Obj890e80::unk118, Obj890e80::unk119, Obj890e80::unk11A, Obj890e80::unk11C, Obj890e80::unk120, Obj890e80::unk128, Obj890e80::unk130, Obj890e80::unk138, Obj890e80::unk140, Obj890e80::unk148, Obj890e80::unk150, Obj890e80::unk158, Obj890e80::unk160: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_890e80
{
};

struct Member1_890e80
{
};

void Callee8e51e0();  // callee at 0x8e51e0, declared only
void Callee88f140(Member0_890e80*, std::uint64_t);  // callee at 0x88f140, declared only
void Callee8e45b0(Member1_890e80*, std::uint64_t);  // callee at 0x8e45b0, declared only

// A partial view of the class that owns the function.
class Obj890e80
{
public:
    void Function890e80(std::uint64_t a_arg1);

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
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    Member0_890e80 unk118;  // 118
    std::uint8_t unk119;  // 119
    std::uint16_t unk11A;  // 11A
    std::uint32_t unk11C;  // 11C
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    Member1_890e80 unk160;  // 160
};
