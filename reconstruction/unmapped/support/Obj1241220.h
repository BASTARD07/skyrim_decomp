// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1241220, Obj1241220::Function1241220, g_unk1241220_0, Calleeee0930, g_unk1241220_1, local, Local1241220, Local1241220::unk00, Local1241220::unk04, PtrA1241220, PtrA1241220::unk00, PtrA1241220::unk08, PtrB1241220, PtrB1241220::Vfunc00, PtrB1241220::Vfunc01, PtrB1241220::Vfunc02, PtrB1241220::Vfunc03, PtrB1241220::Vfunc04, PtrB1241220::Vfunc05, PtrB1241220::Vfunc06, PtrB1241220::Vfunc07, PtrB1241220::Vfunc08, PtrB1241220::Vfunc09, PtrB1241220::Vfunc0A, PtrB1241220::Vfunc0B, PtrB1241220::Vfunc0C, PtrB1241220::Vfunc0D, PtrB1241220::Vfunc0E, PtrB1241220::Vfunc0F, PtrB1241220::Vfunc10, PtrB1241220::Vfunc11, PtrB1241220::Vfunc12, PtrB1241220::Vfunc13, PtrB1241220::Vfunc14, PtrB1241220::Vfunc15, PtrB1241220::Vfunc16, PtrB1241220::Vfunc17, PtrB1241220::Vfunc18, PtrB1241220::Vfunc19, PtrB1241220::Vfunc1A, PtrB1241220::Vfunc1B, PtrB1241220::Vfunc1C, PtrB1241220::Vfunc1D, PtrB1241220::Vfunc1E, PtrB1241220::Vfunc1F, PtrB1241220::Vfunc20, PtrB1241220::Vfunc21, PtrB1241220::Vfunc22, PtrB1241220::Vfunc23, PtrB1241220::Vfunc24, PtrB1241220::Vfunc25, PtrB1241220::Vfunc26, PtrB1241220::Vfunc27, PtrB1241220::Vfunc28, PtrB1241220::Vfunc29, PtrB1241220::Vfunc2A, PtrB1241220::Vfunc2B, PtrB1241220::Vfunc2C, PtrB1241220::Vfunc2D, PtrB1241220::Vfunc2E, PtrB1241220::Vfunc2F, PtrB1241220::Vfunc30, PtrB1241220::Vfunc31, PtrB1241220::Vfunc32, PtrB1241220::Vfunc33, PtrB1241220::Vfunc34, PtrB1241220::Vfunc35: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1241220;
struct PtrA1241220;
struct PtrB1241220;

struct Local1241220
{
    float unk00;  // 00
    std::uint32_t unk04;  // 04
};

struct PtrA1241220
{
    std::uint64_t unk00;  // 00
    PtrB1241220* unk08;  // 08
};

struct PtrB1241220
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
    virtual void Vfunc35(std::uint64_t, std::uint8_t);  // 35

};

extern std::uint64_t g_unk1241220_0;
extern PtrA1241220* g_unk1241220_1;

void Calleeee0930(std::uint64_t, Local1241220*);  // callee at 0xee0930, declared only

// A partial view of the class that owns the function.
class Obj1241220
{
public:
    void Function1241220();
};
