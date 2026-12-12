// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10ed830, Obj10ed830::Function10ed830, Calleeee50f0, Callee1082740, local, a_arg1, Obj10ed830::Vfunc00, Obj10ed830::Vfunc01, Obj10ed830::Vfunc02, Obj10ed830::Vfunc03, Obj10ed830::Vfunc04, Obj10ed830::Vfunc05, Obj10ed830::Vfunc06, Obj10ed830::Vfunc07, Obj10ed830::Vfunc08, Obj10ed830::Vfunc09, Obj10ed830::Vfunc0A, Obj10ed830::Vfunc0B, Obj10ed830::Vfunc0C, Obj10ed830::Vfunc0D, Obj10ed830::Vfunc0E, Obj10ed830::Vfunc0F, Obj10ed830::Vfunc10, Obj10ed830::Vfunc11, Obj10ed830::Vfunc12, Obj10ed830::Vfunc13, Obj10ed830::Vfunc14, Obj10ed830::Vfunc15, Obj10ed830::Vfunc16, Obj10ed830::Vfunc17, Obj10ed830::Vfunc18, Obj10ed830::Vfunc19, Obj10ed830::Vfunc1A, Obj10ed830::Vfunc1B, Obj10ed830::Vfunc1C, Obj10ed830::Vfunc1D, Obj10ed830::Vfunc1E, Obj10ed830::Vfunc1F, Obj10ed830::Vfunc20, Obj10ed830::Vfunc21, Obj10ed830::Vfunc22, Obj10ed830::Vfunc23, Obj10ed830::Vfunc24, Obj10ed830::Vfunc25, Obj10ed830::Vfunc26, Obj10ed830::Vfunc27, Obj10ed830::Vfunc28, Obj10ed830::Vfunc29, Obj10ed830::Vfunc2A, Obj10ed830::Vfunc2B, Obj10ed830::Vfunc2C, Obj10ed830::Vfunc2D, Obj10ed830::Vfunc2E, Obj10ed830::Vfunc2F, PtrA10ed830, PtrA10ed830::unk00, PtrA10ed830::unk08, PtrA10ed830::unk10, Local10ed830: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10ed830;

struct PtrA10ed830
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct Local10ed830
{

};

void Calleeee50f0(std::uint64_t);  // callee at 0xee50f0, declared only
void Callee1082740(Obj10ed830*, std::uint64_t);  // callee at 0x1082740, declared only

// A partial view of the class that owns the function.
class Obj10ed830
{
public:
    void Function10ed830(std::uint64_t a_arg1);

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
    virtual PtrA10ed830* Vfunc2F(Local10ed830*);  // 2F

};
