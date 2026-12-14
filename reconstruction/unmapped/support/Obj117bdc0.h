// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj117bdc0, Obj117bdc0::Function117bdc0, g_unk117bdc0_0, Member0_117bdc0, Callee1010920, local, Obj117bdc0::unk00, Local117bdc0, Local117bdc0::unk00, Local117bdc0::unk08, PtrB117bdc0, PtrB117bdc0::unk00, PtrB117bdc0::unk08, PtrB117bdc0::unk10, PtrB117bdc0::unk18, PtrC117bdc0, PtrC117bdc0::Vfunc00, PtrC117bdc0::Vfunc01, PtrC117bdc0::Vfunc02, PtrC117bdc0::Vfunc03, PtrC117bdc0::Vfunc04, PtrC117bdc0::Vfunc05, PtrC117bdc0::Vfunc06, PtrC117bdc0::Vfunc07, PtrC117bdc0::Vfunc08, PtrC117bdc0::Vfunc09, PtrC117bdc0::Vfunc0A, PtrC117bdc0::Vfunc0B, PtrC117bdc0::Vfunc0C, PtrC117bdc0::Vfunc0D, PtrC117bdc0::Vfunc0E, PtrC117bdc0::Vfunc0F, PtrC117bdc0::Vfunc10, PtrC117bdc0::Vfunc11, PtrC117bdc0::Vfunc12, PtrC117bdc0::Vfunc13, PtrC117bdc0::Vfunc14, PtrC117bdc0::Vfunc15, PtrC117bdc0::Vfunc16, PtrC117bdc0::Vfunc17, PtrC117bdc0::Vfunc18, PtrC117bdc0::Vfunc19, PtrC117bdc0::Vfunc1A, PtrC117bdc0::Vfunc1B, PtrC117bdc0::Vfunc1C, PtrC117bdc0::Vfunc1D, PtrC117bdc0::Vfunc1E, PtrC117bdc0::Vfunc1F, PtrC117bdc0::Vfunc20, PtrC117bdc0::Vfunc21, PtrC117bdc0::Vfunc22, PtrC117bdc0::Vfunc23, PtrC117bdc0::Vfunc24, PtrC117bdc0::Vfunc25, PtrC117bdc0::Vfunc26, PtrC117bdc0::Vfunc27, PtrC117bdc0::Vfunc28, PtrC117bdc0::Vfunc29, PtrC117bdc0::Vfunc2A, PtrC117bdc0::Vfunc2B, PtrC117bdc0::Vfunc2C, PtrC117bdc0::Vfunc2D, PtrC117bdc0::Vfunc2E, PtrC117bdc0::Vfunc2F, PtrC117bdc0::Vfunc30, PtrC117bdc0::Vfunc31, PtrC117bdc0::Vfunc32, PtrC117bdc0::Vfunc33, PtrC117bdc0::Vfunc34, PtrC117bdc0::Vfunc35: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local117bdc0;
struct PtrB117bdc0;
struct PtrC117bdc0;

struct Member0_117bdc0
{
};

struct Local117bdc0
{
    void* unk00;  // 00
    void* unk08;  // 08
};

struct PtrB117bdc0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrC117bdc0* unk18;  // 18
};

struct PtrC117bdc0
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
    virtual void Vfunc35(void*, void*, std::uint32_t);  // 35

};

extern Member0_117bdc0 g_unk117bdc0_0;

void Callee1010920(Member0_117bdc0*, Local117bdc0*);  // callee at 0x1010920, declared only

// A partial view of the class that owns the function.
class Obj117bdc0
{
public:
    void Function117bdc0();

    PtrB117bdc0* unk00;  // 00
};
