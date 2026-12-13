// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7cf530, Obj7cf530::Function7cf530, Callee5cdb80, a_arg1, Obj7cf530::Vfunc00, Obj7cf530::Vfunc01, Obj7cf530::Vfunc02, Obj7cf530::Vfunc03, Obj7cf530::Vfunc04, Obj7cf530::Vfunc05, Obj7cf530::Vfunc06, Obj7cf530::Vfunc07, Obj7cf530::Vfunc08, Obj7cf530::Vfunc09, Obj7cf530::Vfunc0A, Obj7cf530::Vfunc0B, Obj7cf530::Vfunc0C, Obj7cf530::Vfunc0D, Obj7cf530::Vfunc0E, Obj7cf530::Vfunc0F, Obj7cf530::Vfunc10, Obj7cf530::Vfunc11, Obj7cf530::Vfunc12, Obj7cf530::Vfunc13, Obj7cf530::Vfunc14, Obj7cf530::Vfunc15, Obj7cf530::Vfunc16, Obj7cf530::Vfunc17, Obj7cf530::Vfunc18, Obj7cf530::Vfunc19, Obj7cf530::Vfunc1A, Obj7cf530::Vfunc1B, Obj7cf530::Vfunc1C, Obj7cf530::Vfunc1D, Obj7cf530::Vfunc1E, Obj7cf530::Vfunc1F, Obj7cf530::Vfunc20, Obj7cf530::Vfunc21, Obj7cf530::Vfunc22, Obj7cf530::Vfunc23, Obj7cf530::Vfunc24, Obj7cf530::Vfunc25, Obj7cf530::Vfunc26, Obj7cf530::Vfunc27, Obj7cf530::Vfunc28, Obj7cf530::Vfunc29, Obj7cf530::Vfunc2A, Obj7cf530::Vfunc2B, Obj7cf530::Vfunc2C, Obj7cf530::Vfunc2D, Obj7cf530::Vfunc2E, Obj7cf530::Vfunc2F, Obj7cf530::Vfunc30, Obj7cf530::Vfunc31, Obj7cf530::Vfunc32, Obj7cf530::Vfunc33, Obj7cf530::Vfunc34, Obj7cf530::Vfunc35, Obj7cf530::Vfunc36, Obj7cf530::Vfunc37, Obj7cf530::Vfunc38, Obj7cf530::Vfunc39, Obj7cf530::Vfunc3A, Obj7cf530::Vfunc3B, Obj7cf530::Vfunc3C, Obj7cf530::Vfunc3D, Obj7cf530::Vfunc3E, Obj7cf530::Vfunc3F, Obj7cf530::Vfunc40, Obj7cf530::Vfunc41, Obj7cf530::Vfunc42, Obj7cf530::Vfunc43, Obj7cf530::Vfunc44, Obj7cf530::Vfunc45, Obj7cf530::Vfunc46, Obj7cf530::Vfunc47, Obj7cf530::Vfunc48, Obj7cf530::Vfunc49, Obj7cf530::Vfunc4A, Obj7cf530::Vfunc4B, Obj7cf530::Vfunc4C, Obj7cf530::Vfunc4D, Obj7cf530::Vfunc4E, Obj7cf530::Vfunc4F, Obj7cf530::Vfunc50, Obj7cf530::Vfunc51, Obj7cf530::Vfunc52, Obj7cf530::Vfunc53, Obj7cf530::Vfunc54, Obj7cf530::Vfunc55, Obj7cf530::Vfunc56, Obj7cf530::Vfunc57, Obj7cf530::Vfunc58, Obj7cf530::Vfunc59, Obj7cf530::Vfunc5A, Obj7cf530::Vfunc5B, Obj7cf530::Vfunc5C, PtrA7cf530, PtrA7cf530::unk00, PtrA7cf530::unk08, PtrA7cf530::unk10, PtrA7cf530::unk18, PtrA7cf530::unk20, PtrA7cf530::unk28, PtrA7cf530::unk30, DataA7cf530, DataA7cf530::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA7cf530;

struct PtrA7cf530
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
};

struct DataA7cf530
{
    std::uint32_t unk00;  // 00
};

void Callee5cdb80(PtrA7cf530*);  // callee at 0x5cdb80, declared only

// A partial view of the class that owns the function.
class Obj7cf530
{
public:
    bool Function7cf530(DataA7cf530* a_arg1);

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
    virtual void Vfunc57();  // 57
    virtual void Vfunc58();  // 58
    virtual void Vfunc59();  // 59
    virtual void Vfunc5A();  // 5A
    virtual void Vfunc5B();  // 5B
    virtual PtrA7cf530* Vfunc5C(std::uint32_t);  // 5C

};
