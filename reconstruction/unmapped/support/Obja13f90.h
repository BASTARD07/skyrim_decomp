// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja13f90, Obja13f90::Functiona13f90, g_unka13f90_0, Member0_a13f90, g_unka13f90_1, Member1_a13f90, g_unka13f90_2, Callee9d9d80, a_arg1, a_arg2, a_arg3, a_arg4, Obja13f90::Vfunc00, Obja13f90::Vfunc01, Obja13f90::Vfunc02, Obja13f90::Vfunc03, Obja13f90::Vfunc04, Obja13f90::Vfunc05, Obja13f90::Vfunc06, Obja13f90::Vfunc07, Obja13f90::Vfunc08, Obja13f90::Vfunc09, Obja13f90::Vfunc0A, Obja13f90::Vfunc0B, Obja13f90::Vfunc0C, Obja13f90::Vfunc0D, Obja13f90::Vfunc0E, Obja13f90::Vfunc0F, Obja13f90::Vfunc10, Obja13f90::Vfunc11, Obja13f90::Vfunc12, Obja13f90::Vfunc13, Obja13f90::Vfunc14, Obja13f90::Vfunc15, Obja13f90::Vfunc16, Obja13f90::Vfunc17, Obja13f90::Vfunc18, Obja13f90::Vfunc19, Obja13f90::Vfunc1A, Obja13f90::Vfunc1B, Obja13f90::Vfunc1C, Obja13f90::Vfunc1D, Obja13f90::Vfunc1E, Obja13f90::Vfunc1F, Obja13f90::Vfunc20, Obja13f90::Vfunc21, Obja13f90::Vfunc22, Obja13f90::Vfunc23, Obja13f90::Vfunc24, Obja13f90::Vfunc25, Obja13f90::Vfunc26, Obja13f90::Vfunc27, Obja13f90::Vfunc28, Obja13f90::Vfunc29, Obja13f90::Vfunc2A, Obja13f90::Vfunc2B, Obja13f90::Vfunc2C, Obja13f90::Vfunc2D, PtrAa13f90, PtrAa13f90::Vfunc00, PtrAa13f90::Vfunc01, PtrAa13f90::Vfunc02, PtrAa13f90::Vfunc03, PtrAa13f90::Vfunc04, DataDa13f90, DataDa13f90::unk00, DataDa13f90::unk08, DataDa13f90::unk10, DataDa13f90::unk14, DataCa13f90, DataCa13f90::unk00, DataCa13f90::unk08, DataCa13f90::unk10, DataCa13f90::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a13f90
{
};

struct Member1_a13f90
{
};

struct PtrAa13f90
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04(std::uint32_t, std::uint64_t);  // 04

};

struct DataDa13f90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

struct DataCa13f90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

extern std::uint64_t g_unka13f90_2;
extern Member1_a13f90 g_unka13f90_1;
extern Member0_a13f90 g_unka13f90_0;

void Callee9d9d80(std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x9d9d80, declared only

// A partial view of the class that owns the function.
class Obja13f90
{
public:
    void Functiona13f90(std::uint32_t a_arg1, std::uint64_t a_arg2, DataCa13f90* a_arg3, DataDa13f90* a_arg4);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::uint32_t, std::uint32_t);  // 02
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
    virtual PtrAa13f90* Vfunc2D();  // 2D

};
