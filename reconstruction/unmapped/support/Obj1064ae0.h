// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1064ae0, Obj1064ae0::Function1064ae0, Callee10481e0, Callee1047f70, a_arg1, Obj1064ae0::Vfunc00, Obj1064ae0::Vfunc01, Obj1064ae0::Vfunc02, Obj1064ae0::Vfunc03, Obj1064ae0::Vfunc04, Obj1064ae0::Vfunc05, Obj1064ae0::Vfunc06, Obj1064ae0::Vfunc07, Obj1064ae0::Vfunc08, Obj1064ae0::Vfunc09, Obj1064ae0::Vfunc0A, Obj1064ae0::Vfunc0B, Obj1064ae0::Vfunc0C, Obj1064ae0::Vfunc0D, Obj1064ae0::Vfunc0E, Obj1064ae0::Vfunc0F, Obj1064ae0::Vfunc10, Obj1064ae0::unk08, Obj1064ae0::unk10, Obj1064ae0::unk18, Obj1064ae0::unk20, Obj1064ae0::unk28, Obj1064ae0::unk30, Obj1064ae0::unk38, Obj1064ae0::unk40, Obj1064ae0::unk48, Obj1064ae0::unk50, Obj1064ae0::unk58, Obj1064ae0::unk60, Obj1064ae0::unk68, Obj1064ae0::unk70, Obj1064ae0::unk78, Obj1064ae0::unk80, Obj1064ae0::unk88, Obj1064ae0::unk90, Obj1064ae0::unk98, Obj1064ae0::unkA0, Obj1064ae0::unkA8, Obj1064ae0::unkB0, Obj1064ae0::unkB8, Obj1064ae0::unkC0, Obj1064ae0::unkC8, Obj1064ae0::unkD0, Obj1064ae0::unkD8, Obj1064ae0::unkE0, Obj1064ae0::unkE8, Obj1064ae0::unkF0, Obj1064ae0::unkF8, Obj1064ae0::unk100, Obj1064ae0::unk108, Obj1064ae0::unk110, Obj1064ae0::unk118, Obj1064ae0::unk120, Obj1064ae0::unk128, Obj1064ae0::unk130, Obj1064ae0::unk138, Obj1064ae0::unk140, Obj1064ae0::unk148, Obj1064ae0::unk150, Obj1064ae0::unk158, Obj1064ae0::unk160, Obj1064ae0::unk168, Obj1064ae0::unk170, Obj1064ae0::unk178, Obj1064ae0::unk180, Obj1064ae0::unk188, Obj1064ae0::unk190, Obj1064ae0::unk198, Obj1064ae0::unk1A0, Obj1064ae0::unk1A8, Obj1064ae0::unk1B0, Obj1064ae0::unk1B8, Obj1064ae0::unk1C0, Obj1064ae0::unk1C8, Obj1064ae0::unk1D0, Obj1064ae0::unk1D8, Obj1064ae0::unk1E0, Obj1064ae0::unk1E8, Obj1064ae0::unk1F0, Obj1064ae0::unk1F8, Obj1064ae0::unk200, Obj1064ae0::unk208, Obj1064ae0::unk210, Obj1064ae0::unk218, Obj1064ae0::unk220, Obj1064ae0::unk228, Obj1064ae0::unk230, Obj1064ae0::unk238, Obj1064ae0::unk240, Obj1064ae0::unk248, Obj1064ae0::unk250, Obj1064ae0::unk258, Obj1064ae0::unk260, Obj1064ae0::unk268, Obj1064ae0::unk270: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee10481e0(std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0x10481e0, declared only
void Callee1047f70(void*, std::uint64_t, std::uint32_t);  // callee at 0x1047f70, declared only

// A partial view of the class that owns the function.
class Obj1064ae0
{
public:
    void Function1064ae0(std::uint64_t a_arg1);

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
    virtual std::uint64_t Vfunc10();  // 10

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
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
    std::uint64_t unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint64_t unk258;  // 258
    std::uint64_t unk260;  // 260
    std::uint64_t unk268;  // 268
    void* unk270;  // 270
};
