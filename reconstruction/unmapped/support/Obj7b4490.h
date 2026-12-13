// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7b4490, Obj7b4490::Function7b4490, g_unk7b4490_0, Callee6d4d20, Member0_7b4490, Callee6e1530, Callee1502e0, a_arg1, PtrA7b4490, PtrA7b4490::unk00, PtrA7b4490::unk08, PtrA7b4490::unk10, PtrA7b4490::unk18, PtrA7b4490::unk20, PtrA7b4490::unk28, PtrB7b4490, PtrB7b4490::unk00, PtrB7b4490::unk08, PtrB7b4490::unk10, PtrB7b4490::unk18, PtrB7b4490::unk20, PtrB7b4490::unk28, PtrB7b4490::unk30, PtrB7b4490::unk38, PtrB7b4490::unk40, PtrB7b4490::unk48, PtrB7b4490::unk50, PtrB7b4490::unk58, PtrB7b4490::unk60, PtrB7b4490::unk68, PtrB7b4490::unk70, PtrB7b4490::unk78, PtrB7b4490::unk80, PtrB7b4490::unk88, PtrB7b4490::unk90, PtrB7b4490::unk98, PtrB7b4490::unkA0, PtrB7b4490::unkA8, PtrB7b4490::unkB0, PtrB7b4490::unkB8, PtrB7b4490::unkC0, PtrC7b4490, PtrC7b4490::Vfunc00, PtrC7b4490::Vfunc01, PtrC7b4490::Vfunc02, PtrC7b4490::Vfunc03, PtrC7b4490::Vfunc04, PtrC7b4490::Vfunc05, PtrC7b4490::Vfunc06, PtrC7b4490::Vfunc07, PtrC7b4490::Vfunc08, PtrC7b4490::Vfunc09, PtrC7b4490::Vfunc0A, PtrC7b4490::Vfunc0B, PtrC7b4490::Vfunc0C, PtrC7b4490::Vfunc0D, PtrC7b4490::Vfunc0E, PtrC7b4490::Vfunc0F, PtrC7b4490::Vfunc10, PtrC7b4490::Vfunc11, PtrC7b4490::Vfunc12, PtrC7b4490::Vfunc13, PtrC7b4490::Vfunc14, PtrC7b4490::Vfunc15, PtrC7b4490::Vfunc16, PtrC7b4490::Vfunc17, PtrC7b4490::Vfunc18, PtrC7b4490::Vfunc19, PtrC7b4490::Vfunc1A, PtrC7b4490::Vfunc1B, PtrC7b4490::Vfunc1C, PtrC7b4490::Vfunc1D, PtrC7b4490::Vfunc1E, PtrC7b4490::Vfunc1F, PtrC7b4490::Vfunc20, PtrC7b4490::Vfunc21, PtrC7b4490::Vfunc22, PtrC7b4490::Vfunc23, PtrC7b4490::Vfunc24, PtrC7b4490::Vfunc25, PtrC7b4490::Vfunc26, PtrC7b4490::Vfunc27, PtrC7b4490::Vfunc28, PtrC7b4490::Vfunc29, PtrC7b4490::Vfunc2A, PtrC7b4490::Vfunc2B, PtrC7b4490::Vfunc2C, PtrC7b4490::Vfunc2D, PtrC7b4490::Vfunc2E, PtrC7b4490::Vfunc2F, PtrC7b4490::Vfunc30, PtrC7b4490::Vfunc31, PtrC7b4490::Vfunc32, PtrC7b4490::Vfunc33, PtrC7b4490::Vfunc34, PtrC7b4490::Vfunc35, PtrC7b4490::Vfunc36, PtrC7b4490::Vfunc37, PtrC7b4490::Vfunc38, PtrC7b4490::Vfunc39, PtrC7b4490::Vfunc3A, PtrC7b4490::Vfunc3B, PtrC7b4490::Vfunc3C, PtrC7b4490::Vfunc3D, PtrC7b4490::Vfunc3E, PtrC7b4490::Vfunc3F, PtrC7b4490::Vfunc40, PtrC7b4490::Vfunc41, PtrC7b4490::Vfunc42, PtrC7b4490::Vfunc43, PtrC7b4490::Vfunc44, PtrC7b4490::Vfunc45, PtrC7b4490::Vfunc46, PtrC7b4490::Vfunc47, PtrC7b4490::Vfunc48, PtrC7b4490::Vfunc49, PtrC7b4490::Vfunc4A, PtrC7b4490::Vfunc4B, PtrC7b4490::Vfunc4C, PtrC7b4490::Vfunc4D, PtrC7b4490::Vfunc4E, PtrC7b4490::Vfunc4F, PtrC7b4490::Vfunc50, PtrC7b4490::Vfunc51, PtrC7b4490::Vfunc52, PtrC7b4490::Vfunc53, PtrC7b4490::Vfunc54, PtrC7b4490::Vfunc55, PtrC7b4490::Vfunc56, PtrC7b4490::Vfunc57: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA7b4490;
struct PtrB7b4490;
struct PtrC7b4490;

struct Member0_7b4490
{
};

struct PtrA7b4490
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrC7b4490* unk28;  // 28
};

struct PtrB7b4490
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
    Member0_7b4490 unkC0;  // C0
};

struct PtrC7b4490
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
    virtual void Vfunc38();  // 38
    virtual void Vfunc39();  // 39
    virtual void Vfunc3A();  // 3A
    virtual void Vfunc3B();  // 3B
    virtual void Vfunc3C();  // 3C
    virtual void Vfunc3D();  // 3D
    virtual void Vfunc3E();  // 3E
    virtual void Vfunc3F();  // 3F
    virtual void Vfunc40();  // 40
    virtual void Vfunc41();  // 41
    virtual void Vfunc42();  // 42
    virtual void Vfunc43();  // 43
    virtual void Vfunc44();  // 44
    virtual void Vfunc45();  // 45
    virtual void Vfunc46();  // 46
    virtual void Vfunc47();  // 47
    virtual void Vfunc48();  // 48
    virtual void Vfunc49();  // 49
    virtual void Vfunc4A();  // 4A
    virtual void Vfunc4B();  // 4B
    virtual void Vfunc4C();  // 4C
    virtual void Vfunc4D();  // 4D
    virtual void Vfunc4E();  // 4E
    virtual void Vfunc4F();  // 4F
    virtual void Vfunc50();  // 50
    virtual void Vfunc51();  // 51
    virtual void Vfunc52();  // 52
    virtual void Vfunc53();  // 53
    virtual void Vfunc54();  // 54
    virtual void Vfunc55();  // 55
    virtual void Vfunc56();  // 56
    virtual std::uint32_t Vfunc57();  // 57

};

extern PtrB7b4490* g_unk7b4490_0;

PtrA7b4490* Callee6d4d20(PtrB7b4490*, std::uint64_t);  // callee at 0x6d4d20, declared only
std::uint8_t Callee6e1530(Member0_7b4490*, std::uint32_t);  // callee at 0x6e1530, declared only
std::uint8_t Callee1502e0(PtrC7b4490*);  // callee at 0x1502e0, declared only

// A partial view of the class that owns the function.
class Obj7b4490
{
public:
    bool Function7b4490(std::uint64_t a_arg1);
};
