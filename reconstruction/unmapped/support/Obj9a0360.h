// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9a0360, Obj9a0360::Function9a0360, Callee9a0ba0, g_unk9a0360_0, Callee9a0600, g_unk9a0360_1, g_unk9a0360_2, g_unk9a0360_3, g_unk9a0360_4, g_unk9a0360_5, Callee65c8f0, g_unk9a0360_6, PtrA9a0360, PtrA9a0360::unk00, PtrA9a0360::unk08, PtrA9a0360::unk10, PtrA9a0360::unk18, PtrA9a0360::unk20, PtrA9a0360::unk28, PtrA9a0360::unk30, PtrA9a0360::unk38, PtrA9a0360::unk40, PtrA9a0360::unk48, PtrA9a0360::unk50, PtrA9a0360::unk58, PtrA9a0360::unk60, PtrA9a0360::unk68, PtrA9a0360::unk70, PtrA9a0360::unk78, PtrA9a0360::unk80, PtrA9a0360::unk88, PtrA9a0360::unk90, PtrA9a0360::unk98, PtrA9a0360::unkA0, PtrA9a0360::unkA8, PtrA9a0360::unkB0, PtrA9a0360::unkB8, PtrA9a0360::unkC0, PtrA9a0360::unkC8, PtrA9a0360::unkD0, PtrA9a0360::unkD8, PtrA9a0360::unkE0, PtrA9a0360::unkE8, PtrA9a0360::unkF0, PtrA9a0360::unkF8, PtrA9a0360::unk100, PtrA9a0360::unk108, PtrA9a0360::unk110, PtrA9a0360::unk118, PtrA9a0360::unk120, PtrA9a0360::unk128, PtrA9a0360::unk130, PtrA9a0360::unk131, PtrB9a0360, PtrB9a0360::Vfunc00, PtrB9a0360::Vfunc01, PtrB9a0360::Vfunc02, PtrB9a0360::Vfunc03, PtrB9a0360::Vfunc04, PtrB9a0360::Vfunc05, PtrB9a0360::Vfunc06, PtrB9a0360::Vfunc07, PtrB9a0360::Vfunc08, PtrB9a0360::Vfunc09, PtrB9a0360::Vfunc0A, PtrB9a0360::Vfunc0B, PtrB9a0360::Vfunc0C, PtrB9a0360::Vfunc0D, PtrB9a0360::Vfunc0E, PtrB9a0360::Vfunc0F, PtrB9a0360::Vfunc10, PtrB9a0360::Vfunc11, PtrB9a0360::Vfunc12, PtrB9a0360::Vfunc13, PtrB9a0360::Vfunc14, PtrB9a0360::Vfunc15, PtrB9a0360::Vfunc16, PtrB9a0360::Vfunc17, PtrB9a0360::Vfunc18, PtrB9a0360::Vfunc19, PtrB9a0360::Vfunc1A, PtrB9a0360::Vfunc1B, PtrB9a0360::Vfunc1C, PtrB9a0360::Vfunc1D, PtrB9a0360::Vfunc1E, PtrB9a0360::Vfunc1F, PtrB9a0360::Vfunc20, PtrB9a0360::Vfunc21, PtrB9a0360::Vfunc22, PtrB9a0360::Vfunc23, PtrB9a0360::Vfunc24, PtrB9a0360::Vfunc25, PtrB9a0360::Vfunc26, PtrB9a0360::Vfunc27, PtrB9a0360::Vfunc28, PtrB9a0360::Vfunc29, PtrB9a0360::Vfunc2A, PtrB9a0360::Vfunc2B, PtrB9a0360::Vfunc2C, PtrB9a0360::Vfunc2D, PtrB9a0360::Vfunc2E, PtrB9a0360::Vfunc2F, PtrB9a0360::Vfunc30, PtrB9a0360::Vfunc31, PtrB9a0360::Vfunc32, PtrB9a0360::Vfunc33, PtrB9a0360::Vfunc34, PtrB9a0360::Vfunc35, PtrB9a0360::Vfunc36, PtrB9a0360::Vfunc37, PtrB9a0360::Vfunc38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj9a0360;
struct PtrA9a0360;

struct PtrA9a0360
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
    std::uint8_t unk130;  // 130
    std::uint8_t unk131;  // 131
};

struct PtrB9a0360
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
    virtual void Vfunc2F();  // 2F
    virtual void Vfunc30();  // 30
    virtual void Vfunc31();  // 31
    virtual void Vfunc32();  // 32
    virtual void Vfunc33();  // 33
    virtual void Vfunc34();  // 34
    virtual void Vfunc35();  // 35
    virtual void Vfunc36();  // 36
    virtual void Vfunc37();  // 37
    virtual void Vfunc38(std::uint64_t);  // 38

};

extern std::uint8_t g_unk9a0360_6;
extern std::uint8_t g_unk9a0360_0;
extern std::uint8_t g_unk9a0360_1;
extern std::uint64_t g_unk9a0360_2;
extern PtrB9a0360* g_unk9a0360_3;
extern std::uint64_t g_unk9a0360_5;
extern std::uint8_t g_unk9a0360_4;

void Callee9a0ba0(Obj9a0360*);  // callee at 0x9a0ba0, declared only
void Callee9a0600();  // callee at 0x9a0600, declared only
PtrA9a0360* Callee65c8f0(std::uint64_t);  // callee at 0x65c8f0, declared only

// A partial view of the class that owns the function.
class Obj9a0360
{
public:
    void Function9a0360();
};
