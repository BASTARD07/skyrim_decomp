// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja13e20, Obja13e20::Functiona13e20, g_unka13e20_0, Callee9e21c0, g_unka13e20_1, Member0_a13e20, Callee9c3e40, a_arg1, a_arg2, Obja13e20::Vfunc00, Obja13e20::Vfunc01, Obja13e20::Vfunc02, Obja13e20::Vfunc03, Obja13e20::Vfunc04, Obja13e20::Vfunc05, Obja13e20::Vfunc06, Obja13e20::Vfunc07, Obja13e20::Vfunc08, Obja13e20::Vfunc09, Obja13e20::Vfunc0A, Obja13e20::Vfunc0B, Obja13e20::Vfunc0C, Obja13e20::Vfunc0D, Obja13e20::Vfunc0E, Obja13e20::Vfunc0F, Obja13e20::Vfunc10, Obja13e20::Vfunc11, Obja13e20::Vfunc12, Obja13e20::Vfunc13, Obja13e20::Vfunc14, Obja13e20::Vfunc15, Obja13e20::Vfunc16, Obja13e20::Vfunc17, Obja13e20::Vfunc18, Obja13e20::Vfunc19, Obja13e20::Vfunc1A, Obja13e20::Vfunc1B, Obja13e20::Vfunc1C, Obja13e20::Vfunc1D, Obja13e20::Vfunc1E, Obja13e20::Vfunc1F, Obja13e20::Vfunc20, Obja13e20::Vfunc21, Obja13e20::Vfunc22, Obja13e20::Vfunc23, Obja13e20::Vfunc24, Obja13e20::Vfunc25, Obja13e20::Vfunc26, Obja13e20::Vfunc27, Obja13e20::Vfunc28, Obja13e20::Vfunc29, Obja13e20::Vfunc2A, Obja13e20::Vfunc2B, Obja13e20::Vfunc2C, Obja13e20::Vfunc2D, PtrAa13e20, PtrAa13e20::Vfunc00, PtrAa13e20::Vfunc01, PtrAa13e20::Vfunc02, PtrAa13e20::Vfunc03, PtrAa13e20::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a13e20
{
};

struct PtrAa13e20
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04(std::uint32_t, std::uint64_t);  // 04

};

extern std::uint64_t g_unka13e20_0;
extern Member0_a13e20 g_unka13e20_1;

std::uint64_t Callee9e21c0(std::uint64_t);  // callee at 0x9e21c0, declared only
void Callee9c3e40(std::uint64_t, std::uint64_t);  // callee at 0x9c3e40, declared only

// A partial view of the class that owns the function.
class Obja13e20
{
public:
    void Functiona13e20(std::uint32_t a_arg1, std::uint64_t a_arg2);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Member0_a13e20*, std::uint32_t, std::uint32_t);  // 02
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
    virtual PtrAa13e20* Vfunc2D();  // 2D

};
