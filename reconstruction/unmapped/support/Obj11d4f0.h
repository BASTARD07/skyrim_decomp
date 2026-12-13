// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11d4f0, Obj11d4f0::Function11d4f0, it, Callee15bdb80, DataA11d4f0, DataA11d4f0::unk00, DataA11d4f0::unk08, DataA11d4f0::unk10, DataA11d4f0::unk18, DataA11d4f0::unk20, DataA11d4f0::unk28, DataA11d4f0::unk30, DataA11d4f0::unk38, DataA11d4f0::unk40, DataA11d4f0::unk48, DataA11d4f0::unk50, DataA11d4f0::unk58, DataA11d4f0::unk60, DataA11d4f0::unk68, DataA11d4f0::unk70, DataA11d4f0::unk78, DataA11d4f0::unk80, DataA11d4f0::unk88, DataA11d4f0::unk90, DataA11d4f0::unk98, DataA11d4f0::unkA0, DataA11d4f0::unkA8, DataA11d4f0::unkB0, DataA11d4f0::unkB8, DataA11d4f0::unkC0, DataA11d4f0::unkC8, DataA11d4f0::unkD0, DataA11d4f0::unkD8, DataA11d4f0::unkE0, DataA11d4f0::unkE8, DataA11d4f0::unkF0, DataA11d4f0::unkF8, DataA11d4f0::unk100, DataA11d4f0::unk108, DataA11d4f0::unk110, DataA11d4f0::unk118, DataA11d4f0::unk120, DataA11d4f0::unk128, DataA11d4f0::unk130, DataA11d4f0::unk138, DataA11d4f0::unk140, DataA11d4f0::unk148, DataA11d4f0::unk150, DataA11d4f0::unk158, DataA11d4f0::unk160, DataA11d4f0::unk168, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11d4f0;

struct DataA11d4f0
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
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
};

void Callee15bdb80(DataA11d4f0*);  // callee at 0x15bdb80, declared only

// A partial view of the class that owns the function.
class Obj11d4f0
{
public:
    void Function11d4f0(DataA11d4f0* a_arg1, DataA11d4f0* a_arg2);
};
