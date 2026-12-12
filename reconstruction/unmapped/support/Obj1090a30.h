// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1090a30, Obj1090a30::Function1090a30, Calleeee50f0, Callee1082740, local, a_arg1, Obj1090a30::Vfunc00, Obj1090a30::Vfunc01, Obj1090a30::Vfunc02, Obj1090a30::Vfunc03, Obj1090a30::Vfunc04, Obj1090a30::Vfunc05, Obj1090a30::Vfunc06, Obj1090a30::Vfunc07, Obj1090a30::Vfunc08, Obj1090a30::Vfunc09, Obj1090a30::Vfunc0A, Obj1090a30::Vfunc0B, Obj1090a30::Vfunc0C, Obj1090a30::Vfunc0D, Obj1090a30::Vfunc0E, Obj1090a30::Vfunc0F, Obj1090a30::Vfunc10, Obj1090a30::Vfunc11, Obj1090a30::Vfunc12, Obj1090a30::Vfunc13, Obj1090a30::Vfunc14, Obj1090a30::Vfunc15, Obj1090a30::Vfunc16, Obj1090a30::Vfunc17, Obj1090a30::Vfunc18, Obj1090a30::Vfunc19, Obj1090a30::Vfunc1A, Obj1090a30::Vfunc1B, Obj1090a30::Vfunc1C, Obj1090a30::Vfunc1D, Obj1090a30::Vfunc1E, Obj1090a30::Vfunc1F, Obj1090a30::Vfunc20, Obj1090a30::Vfunc21, Obj1090a30::Vfunc22, Obj1090a30::Vfunc23, Obj1090a30::Vfunc24, Obj1090a30::Vfunc25, Obj1090a30::Vfunc26, Obj1090a30::Vfunc27, Obj1090a30::Vfunc28, Obj1090a30::Vfunc29, Obj1090a30::Vfunc2A, Obj1090a30::Vfunc2B, Obj1090a30::Vfunc2C, Obj1090a30::Vfunc2D, Obj1090a30::Vfunc2E, Obj1090a30::Vfunc2F, PtrA1090a30, PtrA1090a30::unk00, PtrA1090a30::unk08, Local1090a30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1090a30;

struct PtrA1090a30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Local1090a30
{

};

void Calleeee50f0(std::uint64_t);  // callee at 0xee50f0, declared only
void Callee1082740(Obj1090a30*, std::uint64_t);  // callee at 0x1082740, declared only

// A partial view of the class that owns the function.
class Obj1090a30
{
public:
    void Function1090a30(std::uint64_t a_arg1);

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
    virtual PtrA1090a30* Vfunc2F(Local1090a30*);  // 2F

};
