// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja1b740, Obja1b740::Functiona1b740, g_unka1b740_0, Member0_a1b740, g_unka1b740_1, Callee9da820, a_arg1, a_arg2, a_arg3, Obja1b740::Vfunc00, Obja1b740::Vfunc01, Obja1b740::Vfunc02, Obja1b740::Vfunc03, Obja1b740::Vfunc04, Obja1b740::Vfunc05, Obja1b740::Vfunc06, Obja1b740::Vfunc07, Obja1b740::Vfunc08, Obja1b740::Vfunc09, Obja1b740::Vfunc0A, Obja1b740::Vfunc0B, Obja1b740::Vfunc0C, Obja1b740::Vfunc0D, Obja1b740::Vfunc0E, Obja1b740::Vfunc0F, Obja1b740::Vfunc10, Obja1b740::Vfunc11, Obja1b740::Vfunc12, Obja1b740::Vfunc13, Obja1b740::Vfunc14, Obja1b740::Vfunc15, Obja1b740::Vfunc16, Obja1b740::Vfunc17, Obja1b740::Vfunc18, Obja1b740::Vfunc19, Obja1b740::Vfunc1A, Obja1b740::Vfunc1B, Obja1b740::Vfunc1C, Obja1b740::Vfunc1D, Obja1b740::Vfunc1E, Obja1b740::Vfunc1F, Obja1b740::Vfunc20, Obja1b740::Vfunc21, Obja1b740::Vfunc22, Obja1b740::Vfunc23, Obja1b740::Vfunc24, Obja1b740::Vfunc25, Obja1b740::Vfunc26, Obja1b740::Vfunc27, Obja1b740::Vfunc28, Obja1b740::Vfunc29, Obja1b740::Vfunc2A, Obja1b740::Vfunc2B, Obja1b740::Vfunc2C, Obja1b740::Vfunc2D, PtrAa1b740, PtrAa1b740::Vfunc00, PtrAa1b740::Vfunc01, PtrAa1b740::Vfunc02, PtrAa1b740::Vfunc03, PtrAa1b740::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a1b740
{
};

struct PtrAa1b740
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04(std::uint32_t, std::uint64_t);  // 04

};

extern std::uint64_t g_unka1b740_1;
extern Member0_a1b740 g_unka1b740_0;

void Callee9da820(std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x9da820, declared only

// A partial view of the class that owns the function.
class Obja1b740
{
public:
    void Functiona1b740(std::uint32_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Member0_a1b740*, std::uint32_t, std::uint32_t);  // 02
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
    virtual PtrAa1b740* Vfunc2D();  // 2D

};
