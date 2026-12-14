// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1091700, Obj1091700::Function1091700, Callee10827c0, a_arg1, Obj1091700::Vfunc00, Obj1091700::Vfunc01, Obj1091700::Vfunc02, Obj1091700::Vfunc03, Obj1091700::Vfunc04, Obj1091700::Vfunc05, Obj1091700::Vfunc06, Obj1091700::Vfunc07, Obj1091700::Vfunc08, Obj1091700::Vfunc09, Obj1091700::Vfunc0A, Obj1091700::Vfunc0B, Obj1091700::Vfunc0C, Obj1091700::Vfunc0D, Obj1091700::Vfunc0E, Obj1091700::Vfunc0F, Obj1091700::Vfunc10, Obj1091700::Vfunc11, Obj1091700::Vfunc12, Obj1091700::Vfunc13, Obj1091700::Vfunc14, Obj1091700::Vfunc15, Obj1091700::Vfunc16, Obj1091700::Vfunc17, Obj1091700::Vfunc18, Obj1091700::Vfunc19, Obj1091700::Vfunc1A, Obj1091700::Vfunc1B, Obj1091700::Vfunc1C, Obj1091700::Vfunc1D, Obj1091700::Vfunc1E, Obj1091700::Vfunc1F, Obj1091700::Vfunc20, Obj1091700::Vfunc21, Obj1091700::Vfunc22, Obj1091700::Vfunc23, Obj1091700::Vfunc24, Obj1091700::Vfunc25, Obj1091700::Vfunc26, Obj1091700::Vfunc27, Obj1091700::Vfunc28, Obj1091700::Vfunc29, Obj1091700::Vfunc2A, Obj1091700::Vfunc2B, Obj1091700::Vfunc2C, Obj1091700::Vfunc2D, Obj1091700::Vfunc2E, Obj1091700::Vfunc2F, Obj1091700::Vfunc30, Obj1091700::Vfunc31, Obj1091700::Vfunc32, Obj1091700::Vfunc33, Obj1091700::Vfunc34, Obj1091700::Vfunc35, PtrA1091700, PtrA1091700::unk00, PtrA1091700::unk08, PtrA1091700::unk10, PtrA1091700::unk18, PtrB1091700, PtrB1091700::Vfunc00, PtrB1091700::Vfunc01, PtrB1091700::Vfunc02, PtrB1091700::Vfunc03, PtrB1091700::Vfunc04, PtrB1091700::Vfunc05, PtrB1091700::Vfunc06, PtrB1091700::Vfunc07, PtrB1091700::Vfunc08, PtrB1091700::Vfunc09, PtrB1091700::Vfunc0A, PtrB1091700::Vfunc0B, PtrB1091700::Vfunc0C, PtrB1091700::Vfunc0D, PtrB1091700::Vfunc0E, PtrB1091700::Vfunc0F, PtrB1091700::Vfunc10, PtrB1091700::Vfunc11, PtrB1091700::Vfunc12, PtrB1091700::Vfunc13, PtrB1091700::Vfunc14, PtrB1091700::Vfunc15, PtrB1091700::Vfunc16, PtrB1091700::Vfunc17, PtrB1091700::Vfunc18, PtrB1091700::Vfunc19, PtrB1091700::Vfunc1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1091700;
struct PtrA1091700;
struct PtrB1091700;

struct PtrA1091700
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrB1091700* unk18;  // 18
};

struct PtrB1091700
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
    virtual void Vfunc1A(std::uint64_t);  // 1A

};

void Callee10827c0(Obj1091700*, std::uint64_t);  // callee at 0x10827c0, declared only

// A partial view of the class that owns the function.
class Obj1091700
{
public:
    void Function1091700(std::uint64_t a_arg1);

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
    virtual PtrA1091700* Vfunc35();  // 35

};
