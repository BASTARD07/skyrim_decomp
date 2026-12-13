// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10b2610, Obj10b2610::Function10b2610, Callee1089f30, Callee1094b10, local2, local1, a_arg1, Obj10b2610::Vfunc00, Obj10b2610::Vfunc01, Obj10b2610::Vfunc02, Obj10b2610::Vfunc03, Obj10b2610::Vfunc04, Obj10b2610::Vfunc05, Obj10b2610::Vfunc06, Obj10b2610::Vfunc07, Obj10b2610::Vfunc08, Obj10b2610::Vfunc09, Obj10b2610::Vfunc0A, Obj10b2610::Vfunc0B, Obj10b2610::Vfunc0C, Obj10b2610::Vfunc0D, Obj10b2610::Vfunc0E, Obj10b2610::Vfunc0F, Obj10b2610::Vfunc10, Obj10b2610::Vfunc11, Obj10b2610::Vfunc12, Obj10b2610::Vfunc13, Obj10b2610::Vfunc14, Obj10b2610::Vfunc15, Obj10b2610::Vfunc16, Obj10b2610::Vfunc17, Obj10b2610::Vfunc18, Obj10b2610::Vfunc19, Obj10b2610::Vfunc1A, Obj10b2610::Vfunc1B, Obj10b2610::Vfunc1C, Obj10b2610::Vfunc1D, Obj10b2610::Vfunc1E, Obj10b2610::Vfunc1F, Obj10b2610::Vfunc20, Obj10b2610::Vfunc21, Obj10b2610::Vfunc22, Obj10b2610::Vfunc23, Obj10b2610::Vfunc24, Obj10b2610::Vfunc25, Obj10b2610::Vfunc26, Obj10b2610::Vfunc27, Obj10b2610::Vfunc28, Obj10b2610::Vfunc29, Obj10b2610::Vfunc2A, Obj10b2610::Vfunc2B, Obj10b2610::Vfunc2C, Obj10b2610::Vfunc2D, Obj10b2610::Vfunc2E, Obj10b2610::Vfunc2F, PtrA10b2610, PtrA10b2610::unk00, PtrA10b2610::unk08, PtrA10b2610::unk10, Local1_10b2610, Local2_10b2610, Local2_10b2610::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10b2610;
struct Local2_10b2610;

struct PtrA10b2610
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct Local1_10b2610
{
    std::uint32_t unk00;  // 00
};

struct Local2_10b2610
{
    std::uint64_t unk00;  // 00
};

void Callee1089f30(Obj10b2610*, std::uint64_t);  // callee at 0x1089f30, declared only
void Callee1094b10(std::uint64_t, Local2_10b2610*);  // callee at 0x1094b10, declared only

// A partial view of the class that owns the function.
class Obj10b2610
{
public:
    void Function10b2610(std::uint64_t a_arg1);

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
    virtual PtrA10b2610* Vfunc2F(Local1_10b2610*);  // 2F

};
