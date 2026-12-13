// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1402900, Obj1402900::Function1402900, it, Member0_1402900, Callee1361130, DataA1402900, DataA1402900::unk00, DataA1402900::unk08, DataA1402900::unk10, DataA1402900::unk18, DataA1402900::unk20, DataA1402900::unk28, DataA1402900::unk30, DataA1402900::unk38, DataA1402900::unk40, DataA1402900::unk48, DataA1402900::unk50, DataA1402900::unk58, DataA1402900::unk60, DataA1402900::unk68, DataA1402900::unk70, DataA1402900::unk78, DataA1402900::unk80, DataA1402900::unk88, DataA1402900::unk90, DataA1402900::unk98, DataA1402900::unkA0, Member1_1402900, DataA1402900::unkA8, DataA1402900::unkA9, DataA1402900::unkAA, DataA1402900::unkAC, DataA1402900::unkB0, DataA1402900::unkB8, DataA1402900::unkC0, DataA1402900::unkC8, DataA1402900::unkD0, DataA1402900::unkD8, DataA1402900::unkE0, DataA1402900::unkE8, DataA1402900::unkF0, DataA1402900::unkF8, DataA1402900::unk100, DataA1402900::unk108, DataA1402900::unk110, DataA1402900::unk118, DataA1402900::unk120, DataA1402900::unk128, DataA1402900::unk130, DataA1402900::unk138, DataA1402900::unk140, DataA1402900::unk148, DataA1402900::unk150, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1402900;

struct Member0_1402900
{
};

struct Member1_1402900
{
};

struct DataA1402900
{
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
    Member1_1402900 unkA8;  // A8
    std::uint8_t unkA9;  // A9
    std::uint16_t unkAA;  // AA
    std::uint32_t unkAC;  // AC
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
    std::uint64_t unk150;  // 150
};

void Callee1361130(void*);  // callee at 0x1361130, declared only

// A partial view of the class that owns the function.
class Obj1402900
{
public:
    void Function1402900(DataA1402900* a_arg1, DataA1402900* a_arg2);
};
