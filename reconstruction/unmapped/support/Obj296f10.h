// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj296f10, Obj296f10::Function296f10, Member0_296f10, Callee297790, local, a_arg1, a_arg2, a_arg3, a_arg4, Obj296f10::unk00, Obj296f10::unk08, Obj296f10::unk10, Obj296f10::unk18, Obj296f10::unk20, Obj296f10::unk28, Obj296f10::unk30, Obj296f10::unk38, Obj296f10::unk40, Obj296f10::unk48, Obj296f10::unk50, Obj296f10::unk58, Obj296f10::unk60, Obj296f10::unk68, Obj296f10::unk70, Obj296f10::unk78, Obj296f10::unk80, Obj296f10::unk88, Obj296f10::unk90, Obj296f10::unk98, Obj296f10::unkA0, Obj296f10::unkA8, Obj296f10::unkB0, Obj296f10::unkB8, Obj296f10::unkC0, Obj296f10::unkC8, Obj296f10::unkD0, Obj296f10::unkD8, Obj296f10::unkE0, Obj296f10::unkE8, Obj296f10::unkF0, Obj296f10::unkF8, Obj296f10::unk100, Obj296f10::unk108, Obj296f10::unk110, Obj296f10::unk118, Obj296f10::unk120, Obj296f10::unk128, Obj296f10::unk130, Obj296f10::unk138, Obj296f10::unk140, Obj296f10::unk148, Obj296f10::unk150, Obj296f10::unk158, Obj296f10::unk160, Obj296f10::unk168, Obj296f10::unk170, Obj296f10::unk178, Obj296f10::unk180, Obj296f10::unk188, Obj296f10::unk190, Obj296f10::unk198, Obj296f10::unk1A0, Obj296f10::unk1A8, Obj296f10::unk1B0, Obj296f10::unk1B8, Obj296f10::unk1C0, Obj296f10::unk1C8, Local296f10, Local296f10::unk00, Local296f10::unk08, Local296f10::unk0C, Local296f10::unk10, Local296f10::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local296f10;

struct Member0_296f10
{
};

struct Local296f10
{
    std::uint64_t unk00;  // 00
    float unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

void Callee297790(Member0_296f10*, Local296f10*);  // callee at 0x297790, declared only

// A partial view of the class that owns the function.
class Obj296f10
{
public:
    void Function296f10(std::uint64_t a_arg1, float a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);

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
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    Member0_296f10 unk1C8;  // 1C8
};
