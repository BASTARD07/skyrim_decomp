// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj104dbd0, Obj104dbd0::Function104dbd0, Callee10586b0, Obj104dbd0::unk00, Obj104dbd0::unk08, Obj104dbd0::unk10, Obj104dbd0::unk18, Obj104dbd0::unk20, PtrA104dbd0, PtrA104dbd0::unk00, PtrA104dbd0::unk08, PtrA104dbd0::unk10, PtrB104dbd0, PtrB104dbd0::unk00, PtrB104dbd0::unk08, PtrB104dbd0::unk10, PtrB104dbd0::unk18, PtrB104dbd0::unk20, PtrB104dbd0::unk28, PtrB104dbd0::unk30, PtrB104dbd0::unk38, PtrB104dbd0::unk40, PtrB104dbd0::unk48, PtrB104dbd0::unk50, PtrB104dbd0::unk58, PtrB104dbd0::unk60, PtrB104dbd0::unk68, PtrB104dbd0::unk70, PtrB104dbd0::unk78, PtrB104dbd0::unk80, PtrB104dbd0::unk88, PtrB104dbd0::unk90, PtrB104dbd0::unk98, PtrB104dbd0::unkA0, PtrB104dbd0::unkA8, PtrB104dbd0::unkB0, PtrB104dbd0::unkB8, PtrB104dbd0::unkC0, PtrB104dbd0::unkC8, PtrB104dbd0::unkD0, PtrB104dbd0::unkD8, PtrB104dbd0::unkE0, PtrB104dbd0::unkE8, PtrB104dbd0::unkF0, PtrB104dbd0::unkF8, PtrB104dbd0::unk100, PtrB104dbd0::unk108, PtrB104dbd0::unk110, PtrB104dbd0::unk118, PtrB104dbd0::unk120, PtrB104dbd0::unk128, PtrB104dbd0::unk130, PtrB104dbd0::unk138, PtrB104dbd0::unk140, PtrB104dbd0::unk148, PtrB104dbd0::unk150, PtrB104dbd0::unk158, PtrB104dbd0::unk160, PtrC104dbd0, PtrC104dbd0::Vfunc00, PtrC104dbd0::Vfunc01, PtrC104dbd0::Vfunc02, PtrC104dbd0::Vfunc03, PtrC104dbd0::Vfunc04, PtrC104dbd0::Vfunc05, PtrC104dbd0::Vfunc06, PtrC104dbd0::Vfunc07, PtrC104dbd0::Vfunc08, PtrC104dbd0::Vfunc09, PtrC104dbd0::Vfunc0A, PtrC104dbd0::Vfunc0B, PtrC104dbd0::Vfunc0C, PtrC104dbd0::Vfunc0D, PtrC104dbd0::Vfunc0E, PtrC104dbd0::Vfunc0F, PtrC104dbd0::Vfunc10, PtrC104dbd0::Vfunc11, PtrC104dbd0::Vfunc12, PtrC104dbd0::Vfunc13, PtrC104dbd0::Vfunc14, PtrC104dbd0::Vfunc15: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA104dbd0;
struct PtrB104dbd0;
struct PtrC104dbd0;

struct PtrA104dbd0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrB104dbd0* unk10;  // 10
};

struct PtrB104dbd0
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
    std::uint8_t unk160;  // 160
};

struct PtrC104dbd0
{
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
    virtual PtrA104dbd0* Vfunc15();  // 15

};

void Callee10586b0(PtrA104dbd0*, std::uint32_t);  // callee at 0x10586b0, declared only

// A partial view of the class that owns the function.
class Obj104dbd0
{
public:
    void Function104dbd0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrC104dbd0* unk20;  // 20
};
