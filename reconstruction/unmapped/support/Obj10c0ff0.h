// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10c0ff0, Obj10c0ff0::Function10c0ff0, Callee10ed830, local, a_arg1, Obj10c0ff0::Vfunc00, Obj10c0ff0::Vfunc01, Obj10c0ff0::Vfunc02, Obj10c0ff0::Vfunc03, Obj10c0ff0::Vfunc04, Obj10c0ff0::Vfunc05, Obj10c0ff0::Vfunc06, Obj10c0ff0::Vfunc07, Obj10c0ff0::Vfunc08, Obj10c0ff0::Vfunc09, Obj10c0ff0::Vfunc0A, Obj10c0ff0::Vfunc0B, Obj10c0ff0::Vfunc0C, Obj10c0ff0::Vfunc0D, Obj10c0ff0::Vfunc0E, Obj10c0ff0::Vfunc0F, Obj10c0ff0::Vfunc10, Obj10c0ff0::Vfunc11, Obj10c0ff0::Vfunc12, Obj10c0ff0::Vfunc13, Obj10c0ff0::Vfunc14, Obj10c0ff0::Vfunc15, Obj10c0ff0::Vfunc16, Obj10c0ff0::Vfunc17, Obj10c0ff0::Vfunc18, Obj10c0ff0::Vfunc19, Obj10c0ff0::Vfunc1A, Obj10c0ff0::Vfunc1B, Obj10c0ff0::Vfunc1C, Obj10c0ff0::Vfunc1D, Obj10c0ff0::Vfunc1E, Obj10c0ff0::Vfunc1F, Obj10c0ff0::Vfunc20, Obj10c0ff0::Vfunc21, Obj10c0ff0::Vfunc22, Obj10c0ff0::Vfunc23, Obj10c0ff0::Vfunc24, Obj10c0ff0::Vfunc25, Obj10c0ff0::Vfunc26, Obj10c0ff0::Vfunc27, Obj10c0ff0::Vfunc28, Obj10c0ff0::Vfunc29, Obj10c0ff0::Vfunc2A, Obj10c0ff0::Vfunc2B, Obj10c0ff0::Vfunc2C, Obj10c0ff0::Vfunc2D, Obj10c0ff0::Vfunc2E, Obj10c0ff0::Vfunc2F, DataA10c0ff0, DataA10c0ff0::unk00, DataA10c0ff0::unk08, DataA10c0ff0::unk10, DataA10c0ff0::unk18, DataA10c0ff0::unk20, DataA10c0ff0::unk28, DataA10c0ff0::unk30, DataA10c0ff0::unk38, DataA10c0ff0::unk40, DataA10c0ff0::unk48, DataA10c0ff0::unk50, DataA10c0ff0::unk58, DataA10c0ff0::unk60, DataA10c0ff0::unk68, DataA10c0ff0::unk70, DataA10c0ff0::unk78, DataA10c0ff0::unk80, DataA10c0ff0::unk88, DataA10c0ff0::unk90, DataA10c0ff0::unk98, DataA10c0ff0::unkA0, DataA10c0ff0::unkA8, DataA10c0ff0::unkB0, DataA10c0ff0::unkB8, DataA10c0ff0::unkC0, DataA10c0ff0::unkC8, DataA10c0ff0::unkD0, DataA10c0ff0::unkD8, DataA10c0ff0::unkE0, DataA10c0ff0::unkE8, DataA10c0ff0::unkF0, DataA10c0ff0::unkF8, DataA10c0ff0::unk100, DataA10c0ff0::unk108, DataA10c0ff0::unk110, DataA10c0ff0::unk118, DataA10c0ff0::unk120, DataA10c0ff0::unk128, DataA10c0ff0::unk130, DataA10c0ff0::unk138, DataA10c0ff0::unk140, DataA10c0ff0::unk148, DataA10c0ff0::unk150, DataA10c0ff0::unk158, DataA10c0ff0::unk160, DataA10c0ff0::unk168, DataA10c0ff0::unk170, DataA10c0ff0::unk178, DataA10c0ff0::unk180, DataA10c0ff0::unk188, DataA10c0ff0::unk190, DataA10c0ff0::unk198, DataA10c0ff0::unk1A0, DataA10c0ff0::unk1A8, DataA10c0ff0::unk1B0, DataA10c0ff0::unk1B8, DataA10c0ff0::unk1C0, DataA10c0ff0::unk1C8, DataA10c0ff0::unk1D0, DataA10c0ff0::unk1D8, DataA10c0ff0::unk1E0, DataA10c0ff0::unk1E8, DataA10c0ff0::unk1F0, DataA10c0ff0::unk1F8, DataA10c0ff0::unk200, DataA10c0ff0::unk208, DataA10c0ff0::unk20C, DataA10c0ff0::unk20D, PtrA10c0ff0, PtrA10c0ff0::unk00, PtrA10c0ff0::unk08, PtrA10c0ff0::unk10, PtrA10c0ff0::unk18, PtrA10c0ff0::unk20, PtrA10c0ff0::unk24, PtrA10c0ff0::unk28, PtrA10c0ff0::unk2C, PtrA10c0ff0::unk30, PtrA10c0ff0::unk34, PtrA10c0ff0::unk38, PtrA10c0ff0::unk3C, PtrA10c0ff0::unk40, PtrA10c0ff0::unk44, PtrA10c0ff0::unk48, Local10c0ff0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10c0ff0;
struct DataA10c0ff0;

struct DataA10c0ff0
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
    std::uint32_t unk208;  // 208
    std::uint8_t unk20C;  // 20C
    std::uint8_t unk20D;  // 20D
};

struct PtrA10c0ff0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
};

struct Local10c0ff0
{

};

void Callee10ed830(Obj10c0ff0*, DataA10c0ff0*);  // callee at 0x10ed830, declared only

// A partial view of the class that owns the function.
class Obj10c0ff0
{
public:
    void Function10c0ff0(DataA10c0ff0* a_arg1);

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
    virtual void Vfunc14();  // 14
    virtual void Vfunc15();  // 15
    virtual void Vfunc16();  // 16
    virtual void Vfunc17();  // 17
    virtual void Vfunc18();  // 18
    virtual void Vfunc19();  // 19
    virtual void Vfunc1A();  // 1A
    virtual void Vfunc1B();  // 1B
    virtual void Vfunc1C();  // 1C
    virtual void Vfunc1D();  // 1D
    virtual void Vfunc1E();  // 1E
    virtual void Vfunc1F();  // 1F
    virtual void Vfunc20();  // 20
    virtual void Vfunc21();  // 21
    virtual void Vfunc22();  // 22
    virtual void Vfunc23();  // 23
    virtual void Vfunc24();  // 24
    virtual void Vfunc25();  // 25
    virtual void Vfunc26();  // 26
    virtual void Vfunc27();  // 27
    virtual void Vfunc28();  // 28
    virtual void Vfunc29();  // 29
    virtual void Vfunc2A();  // 2A
    virtual void Vfunc2B();  // 2B
    virtual void Vfunc2C();  // 2C
    virtual void Vfunc2D();  // 2D
    virtual void Vfunc2E();  // 2E
    virtual PtrA10c0ff0* Vfunc2F(Local10c0ff0*);  // 2F

};
