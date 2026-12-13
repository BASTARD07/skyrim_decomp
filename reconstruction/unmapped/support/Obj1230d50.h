// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1230d50, Obj1230d50::Function1230d50, g_unk1230d50_0, Member0_1230d50, g_unk1230d50_1, Member1_1230d50, Obj1230d50::unk00, Obj1230d50::unk08, Obj1230d50::unk10, Obj1230d50::unk18, Obj1230d50::unk20, Obj1230d50::unk28, Obj1230d50::unk30, Obj1230d50::unk38, Obj1230d50::unk40, Obj1230d50::unk48, Obj1230d50::unk50, Obj1230d50::unk58, Obj1230d50::unk60, Obj1230d50::unk68, Obj1230d50::unk70, Obj1230d50::unk78, Obj1230d50::unk80, Obj1230d50::unk88, Obj1230d50::unk90, Obj1230d50::unk98, Obj1230d50::unkA0, Obj1230d50::unkA8, Obj1230d50::unkB0, Obj1230d50::unkB8, Obj1230d50::unkC0, Obj1230d50::unkC8, Obj1230d50::unkD0, Obj1230d50::unkD8, Obj1230d50::unkE0, Obj1230d50::unkE8, Obj1230d50::unkF0, Obj1230d50::unkF8, Obj1230d50::unk100, Obj1230d50::unk108, Obj1230d50::unk110, Obj1230d50::unk118, Obj1230d50::unk120, Obj1230d50::unk128, Obj1230d50::unk130, Obj1230d50::unk138, Obj1230d50::unk140, Obj1230d50::unk148, Obj1230d50::unk150, Obj1230d50::unk158, Obj1230d50::unk160, Obj1230d50::unk168, Obj1230d50::unk170, Obj1230d50::unk178, PtrA1230d50, PtrA1230d50::Vfunc00, PtrA1230d50::Vfunc01, PtrA1230d50::Vfunc02, PtrA1230d50::Vfunc03, PtrA1230d50::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1230d50;

struct Member0_1230d50
{
};

struct Member1_1230d50
{
};

struct PtrA1230d50
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(void*);  // 04

};

extern Member0_1230d50 g_unk1230d50_0;
extern Member1_1230d50 g_unk1230d50_1;

// A partial view of the class that owns the function.
class Obj1230d50
{
public:
    void Function1230d50();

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
    PtrA1230d50* unk178;  // 178
};
