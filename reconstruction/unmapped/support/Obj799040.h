// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj799040, Obj799040::Function799040, Callee6a98a0, a_arg1, Obj799040::Vfunc00, Obj799040::Vfunc01, Obj799040::Vfunc02, Obj799040::Vfunc03, Obj799040::Vfunc04, Obj799040::Vfunc05, Obj799040::Vfunc06, Obj799040::Vfunc07, Obj799040::Vfunc08, Obj799040::Vfunc09, Obj799040::Vfunc0A, Obj799040::Vfunc0B, Obj799040::Vfunc0C, Obj799040::Vfunc0D, Obj799040::Vfunc0E, Obj799040::Vfunc0F, Obj799040::Vfunc10, Obj799040::Vfunc11, Obj799040::Vfunc12, Obj799040::Vfunc13, Obj799040::Vfunc14, Obj799040::unk08, Obj799040::unk10, Obj799040::unk18, Obj799040::unk20, Obj799040::unk28, Obj799040::unk30, Obj799040::unk38, Obj799040::unk40, Obj799040::unk48, Obj799040::unk50, Obj799040::unk58, Obj799040::unk60, Obj799040::unk68, Obj799040::unk70, Obj799040::unk78, Obj799040::unk80, Obj799040::unk88, Obj799040::unk90, Obj799040::unk98, Obj799040::unkA0, Obj799040::unkA8, Obj799040::unkB0, Obj799040::unkB8, Obj799040::unkC0, Obj799040::unkC8, Obj799040::unkD0, Obj799040::unkD8, Obj799040::unkE0, Obj799040::unkE8, Obj799040::unkF0, Obj799040::unkF8, Obj799040::unk100, Obj799040::unk108, Obj799040::unk110, Obj799040::unk118, Obj799040::unk120, Obj799040::unk128, Obj799040::unk130, Obj799040::unk138, Obj799040::unk140, Obj799040::unk148, Obj799040::unk150, Obj799040::unk158, Obj799040::unk160, Obj799040::unk168, Obj799040::unk170, Obj799040::unk178, Obj799040::unk180, Obj799040::unk188, Obj799040::unk190, Obj799040::unk198, Obj799040::unk1A0, Obj799040::unk1A8, Obj799040::unk1B0, Obj799040::unk1B8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint32_t Callee6a98a0(void*, std::uint64_t);  // callee at 0x6a98a0, declared only

// A partial view of the class that owns the function.
class Obj799040
{
public:
    std::uint32_t Function799040(std::uint64_t a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F();  // 0F
    virtual void Vfunc10();  // 10
    virtual void Vfunc11();  // 11
    virtual void Vfunc12();  // 12
    virtual void Vfunc13();  // 13
    virtual void Vfunc14(std::uint64_t);  // 14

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
    void* unk1B8;  // 1B8
};
