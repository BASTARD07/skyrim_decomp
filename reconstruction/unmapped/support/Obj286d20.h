// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj286d20, Obj286d20::Function286d20, Member0_286d20, Callee1d2dc0, Member1_286d20, Callee1ed110, Member2_286d20, Callee1db770, Member3_286d20, Callee1d89d0, Callee1e60b0, Obj286d20::Vfunc00, Obj286d20::Vfunc01, Obj286d20::Vfunc02, Obj286d20::Vfunc03, Obj286d20::Vfunc04, Obj286d20::Vfunc05, Obj286d20::Vfunc06, Obj286d20::Vfunc07, Obj286d20::Vfunc08, Obj286d20::Vfunc09, Obj286d20::Vfunc0A, Obj286d20::Vfunc0B, Obj286d20::Vfunc0C, Obj286d20::Vfunc0D, Obj286d20::Vfunc0E, Obj286d20::Vfunc0F, Obj286d20::Vfunc10, Obj286d20::Vfunc11, Obj286d20::Vfunc12, Obj286d20::Vfunc13, Obj286d20::Vfunc14, Obj286d20::Vfunc15, Obj286d20::Vfunc16, Obj286d20::Vfunc17, Obj286d20::Vfunc18, Obj286d20::Vfunc19, Obj286d20::Vfunc1A, Obj286d20::Vfunc1B, Obj286d20::Vfunc1C, Obj286d20::Vfunc1D, Obj286d20::Vfunc1E, Obj286d20::Vfunc1F, Obj286d20::Vfunc20, Obj286d20::Vfunc21, Obj286d20::Vfunc22, Obj286d20::Vfunc23, Obj286d20::Vfunc24, Obj286d20::Vfunc25, Obj286d20::Vfunc26, Obj286d20::Vfunc27, Obj286d20::Vfunc28, Obj286d20::Vfunc29, Obj286d20::Vfunc2A, Obj286d20::Vfunc2B, Obj286d20::Vfunc2C, Obj286d20::Vfunc2D, Obj286d20::Vfunc2E, Obj286d20::Vfunc2F, Obj286d20::Vfunc30, Obj286d20::Vfunc31, Obj286d20::Vfunc32, Obj286d20::Vfunc33, Obj286d20::Vfunc34, Obj286d20::Vfunc35, Obj286d20::Vfunc36, Obj286d20::Vfunc37, Obj286d20::Vfunc38, Obj286d20::Vfunc39, Obj286d20::Vfunc3A, Obj286d20::Vfunc3B, Obj286d20::Vfunc3C, Obj286d20::Vfunc3D, Obj286d20::Vfunc3E, Obj286d20::Vfunc3F, Obj286d20::Vfunc40, Obj286d20::Vfunc41, Obj286d20::Vfunc42, Obj286d20::Vfunc43, Obj286d20::Vfunc44, Obj286d20::Vfunc45, Obj286d20::Vfunc46, Obj286d20::Vfunc47, Obj286d20::Vfunc48, Obj286d20::Vfunc49, Obj286d20::Vfunc4A, Obj286d20::Vfunc4B, Obj286d20::Vfunc4C, Obj286d20::Vfunc4D, Obj286d20::Vfunc4E, Obj286d20::Vfunc4F, Obj286d20::Vfunc50, Obj286d20::Vfunc51, Obj286d20::Vfunc52, Obj286d20::Vfunc53, Obj286d20::Vfunc54, Obj286d20::Vfunc55, Obj286d20::unk08, Obj286d20::unk10, Obj286d20::unk14, Obj286d20::unk18, Obj286d20::unk20, Obj286d20::unk28, Obj286d20::unk30, Obj286d20::unk38, Obj286d20::unk40, Obj286d20::unk41, Obj286d20::unk42, Obj286d20::unk44, Obj286d20::unk48, Obj286d20::unk50, Obj286d20::unk58, Obj286d20::unk60, Obj286d20::unk68, Obj286d20::unk70, Obj286d20::unk78, Obj286d20::unk80, Obj286d20::unk88, Obj286d20::unk90, Obj286d20::unk98, Obj286d20::unkA0, Obj286d20::unkA8, Obj286d20::unkA9, Obj286d20::unkAA, Obj286d20::unkAC, Obj286d20::unkB0, Obj286d20::unkB8, Obj286d20::unkC0, Obj286d20::unkC8, Obj286d20::unkD0, Obj286d20::unkD1, Obj286d20::unkD2, Obj286d20::unkD4, Obj286d20::unkD8, Obj286d20::unkE0, Obj286d20::unkE8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj286d20;

struct Member0_286d20
{
};

struct Member1_286d20
{
};

struct Member2_286d20
{
};

struct Member3_286d20
{
};

void Callee1d2dc0(Member0_286d20*, Obj286d20*);  // callee at 0x1d2dc0, declared only
void Callee1ed110(Member1_286d20*, Obj286d20*);  // callee at 0x1ed110, declared only
void Callee1db770(Member2_286d20*, Obj286d20*);  // callee at 0x1db770, declared only
void Callee1d89d0(Member3_286d20*, Obj286d20*);  // callee at 0x1d89d0, declared only
std::uint32_t Callee1e60b0(Obj286d20*, std::uint8_t);  // callee at 0x1e60b0, declared only

// A partial view of the class that owns the function.
class Obj286d20
{
public:
    std::uint32_t Function286d20();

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

    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member1_286d20 unk40;  // 40
    std::uint8_t unk41;  // 41
    std::uint16_t unk42;  // 42
    std::uint32_t unk44;  // 44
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
    Member0_286d20 unkA8;  // A8
    std::uint8_t unkA9;  // A9
    std::uint16_t unkAA;  // AA
    std::uint32_t unkAC;  // AC
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    Member2_286d20 unkD0;  // D0
    std::uint8_t unkD1;  // D1
    std::uint16_t unkD2;  // D2
    std::uint32_t unkD4;  // D4
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    Member3_286d20 unkE8;  // E8
};
