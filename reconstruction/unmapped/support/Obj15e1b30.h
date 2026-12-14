// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15e1b30, Obj15e1b30::Function15e1b30, g_unk15e1b30_0, Member0_15e1b30, g_unk15e1b30_1, a_arg1, a_arg2, a_arg3, a_arg4, PtrA15e1b30, PtrA15e1b30::Vfunc00, PtrA15e1b30::Vfunc01, PtrA15e1b30::Vfunc02, PtrA15e1b30::Vfunc03, PtrA15e1b30::Vfunc04, PtrA15e1b30::Vfunc05, PtrA15e1b30::Vfunc06, PtrA15e1b30::Vfunc07, PtrA15e1b30::Vfunc08, PtrA15e1b30::Vfunc09, PtrA15e1b30::Vfunc0A, PtrA15e1b30::Vfunc0B, PtrA15e1b30::Vfunc0C, PtrA15e1b30::Vfunc0D, PtrA15e1b30::Vfunc0E, PtrA15e1b30::Vfunc0F, PtrA15e1b30::Vfunc10, PtrA15e1b30::Vfunc11, PtrA15e1b30::Vfunc12, PtrA15e1b30::Vfunc13, PtrA15e1b30::Vfunc14, PtrA15e1b30::Vfunc15, PtrA15e1b30::Vfunc16, PtrA15e1b30::Vfunc17, PtrA15e1b30::Vfunc18, PtrA15e1b30::Vfunc19, PtrA15e1b30::Vfunc1A, PtrA15e1b30::Vfunc1B, PtrA15e1b30::Vfunc1C, PtrA15e1b30::Vfunc1D, PtrA15e1b30::Vfunc1E, PtrA15e1b30::Vfunc1F, PtrA15e1b30::Vfunc20, PtrA15e1b30::Vfunc21, PtrA15e1b30::Vfunc22, PtrA15e1b30::Vfunc23, PtrA15e1b30::Vfunc24, PtrA15e1b30::Vfunc25, PtrA15e1b30::Vfunc26: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15e1b30;

struct Member0_15e1b30
{
};

struct PtrA15e1b30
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
    virtual void Vfunc26(Obj15e1b30*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint64_t, Member0_15e1b30*, std::uint64_t);  // 26

};

extern PtrA15e1b30* g_unk15e1b30_1;
extern Member0_15e1b30 g_unk15e1b30_0;

// A partial view of the class that owns the function.
class Obj15e1b30
{
public:
    void Function15e1b30(std::uint32_t a_arg1, void* a_arg2, std::uint32_t a_arg3, std::uint64_t a_arg4);
};
