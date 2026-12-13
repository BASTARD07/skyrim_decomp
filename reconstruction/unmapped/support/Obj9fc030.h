// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9fc030, Obj9fc030::Function9fc030, g_unk9fc030_0, Callee9d96a0, a_arg1, a_arg2, a_arg3, Obj9fc030::Vfunc00, Obj9fc030::Vfunc01, Obj9fc030::Vfunc02, Obj9fc030::Vfunc03, Obj9fc030::Vfunc04, Obj9fc030::Vfunc05, Obj9fc030::Vfunc06, Obj9fc030::Vfunc07, Obj9fc030::Vfunc08, Obj9fc030::Vfunc09, Obj9fc030::Vfunc0A, Obj9fc030::Vfunc0B, Obj9fc030::Vfunc0C, Obj9fc030::Vfunc0D, Obj9fc030::Vfunc0E, Obj9fc030::Vfunc0F, Obj9fc030::Vfunc10, Obj9fc030::Vfunc11, Obj9fc030::Vfunc12, Obj9fc030::Vfunc13, Obj9fc030::Vfunc14, Obj9fc030::Vfunc15, Obj9fc030::Vfunc16, Obj9fc030::Vfunc17, Obj9fc030::Vfunc18, Obj9fc030::Vfunc19, Obj9fc030::Vfunc1A, Obj9fc030::Vfunc1B, Obj9fc030::Vfunc1C, Obj9fc030::Vfunc1D, Obj9fc030::Vfunc1E, Obj9fc030::Vfunc1F, Obj9fc030::Vfunc20, Obj9fc030::Vfunc21, Obj9fc030::Vfunc22, Obj9fc030::Vfunc23, Obj9fc030::Vfunc24, Obj9fc030::Vfunc25, Obj9fc030::Vfunc26, Obj9fc030::Vfunc27, Obj9fc030::Vfunc28, Obj9fc030::Vfunc29, Obj9fc030::Vfunc2A, Obj9fc030::Vfunc2B, Obj9fc030::Vfunc2C, Obj9fc030::Vfunc2D, PtrA9fc030, PtrA9fc030::Vfunc00, PtrA9fc030::Vfunc01, PtrA9fc030::Vfunc02, PtrA9fc030::Vfunc03, PtrA9fc030::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA9fc030
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04(std::uint32_t, std::uint64_t);  // 04

};

extern std::uint64_t g_unk9fc030_0;

void Callee9d96a0(std::uint64_t, float, std::uint64_t, std::uint32_t);  // callee at 0x9d96a0, declared only

// A partial view of the class that owns the function.
class Obj9fc030
{
public:
    void Function9fc030(void* a_arg1, std::uint64_t a_arg2, float a_arg3);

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
    virtual PtrA9fc030* Vfunc2D();  // 2D

};
