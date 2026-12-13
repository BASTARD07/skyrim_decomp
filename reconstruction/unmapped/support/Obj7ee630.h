// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7ee630, Obj7ee630::Function7ee630, g_unk7ee630_0, Callee7ed000, Callee7ee770, Callee7ee9d0, Obj7ee630::Vfunc00, Obj7ee630::Vfunc01, Obj7ee630::Vfunc02, Obj7ee630::Vfunc03, Obj7ee630::Vfunc04, Obj7ee630::Vfunc05, Obj7ee630::Vfunc06, Obj7ee630::Vfunc07, Obj7ee630::Vfunc08, Obj7ee630::Vfunc09, Obj7ee630::Vfunc0A, Obj7ee630::Vfunc0B, Obj7ee630::Vfunc0C, Obj7ee630::Vfunc0D, Obj7ee630::Vfunc0E, Obj7ee630::Vfunc0F, Obj7ee630::Vfunc10, Obj7ee630::Vfunc11, Obj7ee630::Vfunc12, Obj7ee630::Vfunc13, Obj7ee630::Vfunc14, Obj7ee630::Vfunc15, Obj7ee630::Vfunc16, Obj7ee630::Vfunc17, Obj7ee630::Vfunc18, Obj7ee630::Vfunc19, Obj7ee630::Vfunc1A, Obj7ee630::Vfunc1B, Obj7ee630::Vfunc1C, Obj7ee630::Vfunc1D, Obj7ee630::Vfunc1E, Obj7ee630::Vfunc1F, Obj7ee630::Vfunc20, Obj7ee630::Vfunc21, Obj7ee630::Vfunc22, Obj7ee630::Vfunc23, Obj7ee630::Vfunc24, Obj7ee630::Vfunc25, Obj7ee630::Vfunc26, Obj7ee630::Vfunc27, Obj7ee630::Vfunc28, Obj7ee630::Vfunc29, Obj7ee630::Vfunc2A, Obj7ee630::Vfunc2B, Obj7ee630::Vfunc2C, Obj7ee630::Vfunc2D, Obj7ee630::Vfunc2E, Obj7ee630::Vfunc2F, Obj7ee630::Vfunc30, Obj7ee630::Vfunc31, Obj7ee630::Vfunc32, Obj7ee630::Vfunc33, Obj7ee630::Vfunc34, Obj7ee630::Vfunc35, Obj7ee630::Vfunc36, Obj7ee630::Vfunc37, Obj7ee630::Vfunc38, Obj7ee630::Vfunc39, Obj7ee630::Vfunc3A, Obj7ee630::Vfunc3B, Obj7ee630::Vfunc3C, Obj7ee630::Vfunc3D, Obj7ee630::Vfunc3E, Obj7ee630::Vfunc3F, Obj7ee630::Vfunc40, Obj7ee630::Vfunc41, Obj7ee630::Vfunc42, Obj7ee630::Vfunc43, Obj7ee630::Vfunc44, Obj7ee630::Vfunc45, Obj7ee630::Vfunc46, Obj7ee630::Vfunc47, Obj7ee630::Vfunc48, Obj7ee630::Vfunc49, Obj7ee630::Vfunc4A, Obj7ee630::Vfunc4B, Obj7ee630::Vfunc4C, Obj7ee630::Vfunc4D, Obj7ee630::Vfunc4E, Obj7ee630::Vfunc4F, Obj7ee630::Vfunc50, Obj7ee630::Vfunc51, Obj7ee630::Vfunc52, Obj7ee630::Vfunc53, Obj7ee630::Vfunc54, Obj7ee630::Vfunc55, Obj7ee630::Vfunc56, Obj7ee630::Vfunc57, Obj7ee630::Vfunc58, Obj7ee630::Vfunc59, Obj7ee630::Vfunc5A, Obj7ee630::Vfunc5B, Obj7ee630::Vfunc5C, Obj7ee630::Vfunc5D, Obj7ee630::Vfunc5E, Obj7ee630::Vfunc5F, Obj7ee630::Vfunc60, Obj7ee630::Vfunc61, Obj7ee630::Vfunc62, Obj7ee630::Vfunc63, Obj7ee630::Vfunc64, Obj7ee630::Vfunc65, Obj7ee630::Vfunc66, Obj7ee630::Vfunc67, Obj7ee630::Vfunc68, Obj7ee630::Vfunc69, Obj7ee630::Vfunc6A, Obj7ee630::Vfunc6B, Obj7ee630::unk08, Obj7ee630::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj7ee630;

extern std::uint64_t g_unk7ee630_0;

void Callee7ed000(std::uint64_t, Obj7ee630*);  // callee at 0x7ed000, declared only
void Callee7ee770(Obj7ee630*);  // callee at 0x7ee770, declared only
void Callee7ee9d0(Obj7ee630*);  // callee at 0x7ee9d0, declared only

// A partial view of the class that owns the function.
class Obj7ee630
{
public:
    void Function7ee630();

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
    virtual void Vfunc5C();  // 5C
    virtual void Vfunc5D();  // 5D
    virtual void Vfunc5E();  // 5E
    virtual void Vfunc5F();  // 5F
    virtual void Vfunc60();  // 60
    virtual void Vfunc61();  // 61
    virtual void Vfunc62();  // 62
    virtual void Vfunc63();  // 63
    virtual void Vfunc64();  // 64
    virtual void Vfunc65();  // 65
    virtual void Vfunc66();  // 66
    virtual void Vfunc67();  // 67
    virtual void Vfunc68();  // 68
    virtual void Vfunc69();  // 69
    virtual void Vfunc6A();  // 6A
    virtual void Vfunc6B();  // 6B

    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
