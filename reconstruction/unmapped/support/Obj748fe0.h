// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj748fe0, Obj748fe0::Function748fe0, Callee2ebce0, g_unk748fe0_0, Callee806b40, Callee21a960, Callee6771e0, a_arg1, Obj748fe0::Vfunc00, Obj748fe0::Vfunc01, Obj748fe0::Vfunc02, Obj748fe0::Vfunc03, Obj748fe0::Vfunc04, Obj748fe0::Vfunc05, Obj748fe0::Vfunc06, Obj748fe0::Vfunc07, Obj748fe0::Vfunc08, Obj748fe0::Vfunc09, Obj748fe0::Vfunc0A, Obj748fe0::Vfunc0B, Obj748fe0::Vfunc0C, Obj748fe0::Vfunc0D, Obj748fe0::Vfunc0E, Obj748fe0::Vfunc0F, Obj748fe0::Vfunc10, Obj748fe0::Vfunc11, Obj748fe0::Vfunc12, Obj748fe0::Vfunc13, Obj748fe0::Vfunc14, Obj748fe0::Vfunc15, Obj748fe0::Vfunc16, Obj748fe0::Vfunc17, Obj748fe0::Vfunc18, Obj748fe0::Vfunc19, Obj748fe0::Vfunc1A, Obj748fe0::Vfunc1B, Obj748fe0::Vfunc1C, Obj748fe0::Vfunc1D, Obj748fe0::Vfunc1E, Obj748fe0::Vfunc1F, Obj748fe0::Vfunc20, Obj748fe0::Vfunc21, Obj748fe0::Vfunc22, Obj748fe0::Vfunc23, Obj748fe0::Vfunc24, Obj748fe0::Vfunc25, Obj748fe0::Vfunc26, Obj748fe0::Vfunc27, Obj748fe0::Vfunc28, Obj748fe0::Vfunc29, Obj748fe0::Vfunc2A, Obj748fe0::Vfunc2B, Obj748fe0::Vfunc2C, Obj748fe0::Vfunc2D, Obj748fe0::Vfunc2E, Obj748fe0::Vfunc2F, Obj748fe0::Vfunc30, Obj748fe0::Vfunc31, Obj748fe0::Vfunc32, Obj748fe0::Vfunc33, Obj748fe0::Vfunc34, Obj748fe0::Vfunc35, Obj748fe0::Vfunc36, Obj748fe0::Vfunc37, Obj748fe0::Vfunc38, Obj748fe0::Vfunc39, Obj748fe0::Vfunc3A, Obj748fe0::Vfunc3B, Obj748fe0::Vfunc3C, Obj748fe0::Vfunc3D, Obj748fe0::Vfunc3E, Obj748fe0::Vfunc3F, Obj748fe0::Vfunc40, Obj748fe0::Vfunc41, Obj748fe0::Vfunc42, Obj748fe0::Vfunc43, Obj748fe0::Vfunc44, Obj748fe0::Vfunc45, Obj748fe0::Vfunc46, Obj748fe0::Vfunc47, Obj748fe0::Vfunc48, Obj748fe0::Vfunc49, Obj748fe0::Vfunc4A, Obj748fe0::Vfunc4B, Obj748fe0::Vfunc4C, Obj748fe0::Vfunc4D, Obj748fe0::Vfunc4E, Obj748fe0::Vfunc4F, Obj748fe0::Vfunc50, Obj748fe0::Vfunc51, Obj748fe0::Vfunc52, Obj748fe0::Vfunc53, Obj748fe0::Vfunc54, Obj748fe0::Vfunc55, Obj748fe0::Vfunc56, Obj748fe0::Vfunc57, Obj748fe0::Vfunc58, Obj748fe0::Vfunc59, Obj748fe0::Vfunc5A, Obj748fe0::Vfunc5B, Obj748fe0::Vfunc5C, Obj748fe0::Vfunc5D, Obj748fe0::Vfunc5E, Obj748fe0::Vfunc5F, Obj748fe0::Vfunc60, Obj748fe0::Vfunc61, Obj748fe0::Vfunc62, Obj748fe0::Vfunc63, Obj748fe0::Vfunc64, Obj748fe0::Vfunc65, Obj748fe0::Vfunc66, Obj748fe0::Vfunc67, Obj748fe0::Vfunc68, Obj748fe0::Vfunc69, Obj748fe0::Vfunc6A, Obj748fe0::Vfunc6B, Obj748fe0::Vfunc6C, Obj748fe0::Vfunc6D, Obj748fe0::Vfunc6E, Obj748fe0::Vfunc6F, Obj748fe0::Vfunc70, Obj748fe0::Vfunc71, Obj748fe0::Vfunc72, Obj748fe0::Vfunc73, Obj748fe0::Vfunc74, Obj748fe0::Vfunc75, Obj748fe0::Vfunc76, Obj748fe0::Vfunc77, Obj748fe0::Vfunc78, Obj748fe0::Vfunc79, Obj748fe0::Vfunc7A, Obj748fe0::Vfunc7B, Obj748fe0::Vfunc7C, Obj748fe0::Vfunc7D, Obj748fe0::Vfunc7E, PtrA748fe0, PtrA748fe0::unk00, PtrB748fe0, PtrB748fe0::unk00, PtrB748fe0::unk08, PtrB748fe0::unk10, PtrB748fe0::unk18, PtrB748fe0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj748fe0;
struct PtrB748fe0;

struct PtrA748fe0
{
    void* unk00;  // 00
};

struct PtrB748fe0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};

extern PtrB748fe0* g_unk748fe0_0;

std::uint64_t Callee2ebce0(Obj748fe0*);  // callee at 0x2ebce0, declared only
void Callee806b40(PtrB748fe0*, std::uint32_t, std::uint8_t, std::uint32_t);  // callee at 0x806b40, declared only
void Callee21a960(void*, std::uint32_t);  // callee at 0x21a960, declared only
void Callee6771e0(Obj748fe0*, std::uint32_t);  // callee at 0x6771e0, declared only

// A partial view of the class that owns the function.
class Obj748fe0
{
public:
    void Function748fe0(std::uint32_t a_arg1);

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
    virtual void Vfunc6C();  // 6C
    virtual void Vfunc6D();  // 6D
    virtual void Vfunc6E();  // 6E
    virtual void Vfunc6F();  // 6F
    virtual void Vfunc70();  // 70
    virtual void Vfunc71();  // 71
    virtual void Vfunc72();  // 72
    virtual void Vfunc73();  // 73
    virtual void Vfunc74();  // 74
    virtual void Vfunc75();  // 75
    virtual void Vfunc76();  // 76
    virtual void Vfunc77();  // 77
    virtual void Vfunc78();  // 78
    virtual void Vfunc79();  // 79
    virtual void Vfunc7A();  // 7A
    virtual void Vfunc7B();  // 7B
    virtual void Vfunc7C();  // 7C
    virtual void Vfunc7D();  // 7D
    virtual PtrA748fe0* Vfunc7E(std::uint8_t);  // 7E

};
