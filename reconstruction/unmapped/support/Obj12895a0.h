// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12895a0, Obj12895a0::Function12895a0, Member0_12895a0, Callee128a070, Member1_12895a0, Callee10d6a0, Callee12893f0, Obj12895a0::unk00, Obj12895a0::unk08, Obj12895a0::unk10, Obj12895a0::unk18, Obj12895a0::unk20, Obj12895a0::unk28, Obj12895a0::unk30, Obj12895a0::unk38, Obj12895a0::unk40, Obj12895a0::unk48, Obj12895a0::unk50, Obj12895a0::unk58, Obj12895a0::unk60, Obj12895a0::unk68, Obj12895a0::unk70, Obj12895a0::unk78, Obj12895a0::unk80, Obj12895a0::unk88, Obj12895a0::unk90, Obj12895a0::unk98, Obj12895a0::unkA0, Obj12895a0::unkA8, Obj12895a0::unkB0, Obj12895a0::unkB8, Obj12895a0::unkC0, Obj12895a0::unkC8, Obj12895a0::unkD0, Obj12895a0::unkD8, Obj12895a0::unkE0, Obj12895a0::unkE8, Obj12895a0::unkF0, Obj12895a0::unkF8, Obj12895a0::unk100, Obj12895a0::unk108, Obj12895a0::unk110, Obj12895a0::unk118, Obj12895a0::unk120, Obj12895a0::unk128, Obj12895a0::unk130, Obj12895a0::unk138, Obj12895a0::unk140, Obj12895a0::unk148, Obj12895a0::unk150, Obj12895a0::unk151, Obj12895a0::unk152, Obj12895a0::unk154, Obj12895a0::unk158, Obj12895a0::unk160: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj12895a0;

struct Member0_12895a0
{
};

struct Member1_12895a0
{
};

void Callee128a070(Member0_12895a0*);  // callee at 0x128a070, declared only
void Callee10d6a0(Member1_12895a0*);  // callee at 0x10d6a0, declared only
void Callee12893f0(Obj12895a0*);  // callee at 0x12893f0, declared only

// A partial view of the class that owns the function.
class Obj12895a0
{
public:
    void Function12895a0();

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
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    Member1_12895a0 unk150;  // 150
    std::uint8_t unk151;  // 151
    std::uint16_t unk152;  // 152
    std::uint32_t unk154;  // 154
    std::uint64_t unk158;  // 158
    Member0_12895a0 unk160;  // 160
};
