// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj43fa90, Obj43fa90::Function43fa90, Callee43fdb0, a_arg1, a_arg2, Obj43fa90::unk00, Obj43fa90::unk08, Obj43fa90::unk10, Obj43fa90::unk18, Obj43fa90::unk20, Obj43fa90::unk28, Obj43fa90::unk30, Obj43fa90::unk38, Obj43fa90::unk40, Obj43fa90::unk48, Obj43fa90::unk50, Obj43fa90::unk58, Obj43fa90::unk60, Obj43fa90::unk68, Obj43fa90::unk70, Obj43fa90::unk78, DataA43fa90, DataA43fa90::unk00, DataA43fa90::unk08, DataA43fa90::unk10, DataA43fa90::unk18, DataA43fa90::unk20, DataA43fa90::unk28, DataA43fa90::unk30, DataA43fa90::unk38, DataA43fa90::unk40, DataA43fa90::unk48, DataA43fa90::unk50, DataA43fa90::unk58, DataA43fa90::unk60, DataA43fa90::unk68, DataA43fa90::unk70, DataA43fa90::unk78, DataA43fa90::unk80, DataA43fa90::unk88, DataA43fa90::unk90, DataA43fa90::unk98, DataA43fa90::unkA0, DataA43fa90::unkA8, DataA43fa90::unkB0, DataA43fa90::unkB8, DataA43fa90::unkC0, DataA43fa90::unkC8, DataA43fa90::unkD0, DataA43fa90::unkD8, DataA43fa90::unkE0, DataA43fa90::unkE8, DataA43fa90::unkF0, DataA43fa90::unkF8, DataA43fa90::unk100, DataA43fa90::unk108, DataA43fa90::unk110, DataA43fa90::unk118, DataA43fa90::unk120, DataA43fa90::unk128, DataA43fa90::unk130, DataA43fa90::unk138, DataA43fa90::unk140, DataA43fa90::unk148, DataA43fa90::unk150, DataA43fa90::unk158, DataA43fa90::unk15C, DataA43fa90::unk160, DataA43fa90::unk164: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA43fa90;

struct DataA43fa90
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
    std::uint32_t unk158;  // 158
    float unk15C;  // 15C
    std::uint32_t unk160;  // 160
    float unk164;  // 164
};

float Callee43fdb0(float, std::uint32_t);  // callee at 0x43fdb0, declared only

// A partial view of the class that owns the function.
class Obj43fa90
{
public:
    float Function43fa90(DataA43fa90* a_arg1, float a_arg2);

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
    float unk78;  // 78
};
