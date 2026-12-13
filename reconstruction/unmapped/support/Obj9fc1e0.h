// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9fc1e0, Obj9fc1e0::Function9fc1e0, g_unk9fc1e0_0, Callee9e21c0, g_unk9fc1e0_1, Member0_9fc1e0, Callee9c3e40, a_arg1, a_arg2, Obj9fc1e0::Vfunc00, Obj9fc1e0::Vfunc01, Obj9fc1e0::Vfunc02, Obj9fc1e0::Vfunc03, Obj9fc1e0::Vfunc04, Obj9fc1e0::Vfunc05, Obj9fc1e0::Vfunc06, Obj9fc1e0::Vfunc07, Obj9fc1e0::Vfunc08, Obj9fc1e0::Vfunc09, Obj9fc1e0::Vfunc0A, Obj9fc1e0::Vfunc0B, Obj9fc1e0::Vfunc0C, Obj9fc1e0::Vfunc0D, Obj9fc1e0::Vfunc0E, Obj9fc1e0::Vfunc0F, Obj9fc1e0::Vfunc10, Obj9fc1e0::Vfunc11, Obj9fc1e0::Vfunc12, Obj9fc1e0::Vfunc13, Obj9fc1e0::Vfunc14, Obj9fc1e0::Vfunc15, Obj9fc1e0::Vfunc16, Obj9fc1e0::Vfunc17, Obj9fc1e0::Vfunc18, Obj9fc1e0::Vfunc19, Obj9fc1e0::Vfunc1A, Obj9fc1e0::Vfunc1B, Obj9fc1e0::Vfunc1C, Obj9fc1e0::Vfunc1D, Obj9fc1e0::Vfunc1E, Obj9fc1e0::Vfunc1F, Obj9fc1e0::Vfunc20, Obj9fc1e0::Vfunc21, Obj9fc1e0::Vfunc22, Obj9fc1e0::Vfunc23, Obj9fc1e0::Vfunc24, Obj9fc1e0::Vfunc25, Obj9fc1e0::Vfunc26, Obj9fc1e0::Vfunc27, Obj9fc1e0::Vfunc28, Obj9fc1e0::Vfunc29, Obj9fc1e0::Vfunc2A, Obj9fc1e0::Vfunc2B, Obj9fc1e0::Vfunc2C, Obj9fc1e0::Vfunc2D, PtrA9fc1e0, PtrA9fc1e0::Vfunc00, PtrA9fc1e0::Vfunc01, PtrA9fc1e0::Vfunc02, PtrA9fc1e0::Vfunc03, PtrA9fc1e0::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_9fc1e0
{
};

struct PtrA9fc1e0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04(std::uint32_t, std::uint64_t);  // 04

};

extern std::uint64_t g_unk9fc1e0_0;
extern Member0_9fc1e0 g_unk9fc1e0_1;

std::uint64_t Callee9e21c0(std::uint64_t);  // callee at 0x9e21c0, declared only
void Callee9c3e40(std::uint64_t, std::uint64_t);  // callee at 0x9c3e40, declared only

// A partial view of the class that owns the function.
class Obj9fc1e0
{
public:
    void Function9fc1e0(std::uint32_t a_arg1, std::uint64_t a_arg2);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Member0_9fc1e0*, std::uint32_t, std::uint32_t);  // 02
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
    virtual PtrA9fc1e0* Vfunc2D();  // 2D

};
