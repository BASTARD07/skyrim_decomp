// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja37a30, Obja37a30::Functiona37a30, g_unka37a30_0, Callee9d96a0, a_arg1, a_arg2, a_arg3, Obja37a30::Vfunc00, Obja37a30::Vfunc01, Obja37a30::Vfunc02, Obja37a30::Vfunc03, Obja37a30::Vfunc04, Obja37a30::Vfunc05, Obja37a30::Vfunc06, Obja37a30::Vfunc07, Obja37a30::Vfunc08, Obja37a30::Vfunc09, Obja37a30::Vfunc0A, Obja37a30::Vfunc0B, Obja37a30::Vfunc0C, Obja37a30::Vfunc0D, Obja37a30::Vfunc0E, Obja37a30::Vfunc0F, Obja37a30::Vfunc10, Obja37a30::Vfunc11, Obja37a30::Vfunc12, Obja37a30::Vfunc13, Obja37a30::Vfunc14, Obja37a30::Vfunc15, Obja37a30::Vfunc16, Obja37a30::Vfunc17, Obja37a30::Vfunc18, Obja37a30::Vfunc19, Obja37a30::Vfunc1A, Obja37a30::Vfunc1B, Obja37a30::Vfunc1C, Obja37a30::Vfunc1D, Obja37a30::Vfunc1E, Obja37a30::Vfunc1F, Obja37a30::Vfunc20, Obja37a30::Vfunc21, Obja37a30::Vfunc22, Obja37a30::Vfunc23, Obja37a30::Vfunc24, Obja37a30::Vfunc25, Obja37a30::Vfunc26, Obja37a30::Vfunc27, Obja37a30::Vfunc28, Obja37a30::Vfunc29, Obja37a30::Vfunc2A, Obja37a30::Vfunc2B, Obja37a30::Vfunc2C, Obja37a30::Vfunc2D, PtrAa37a30, PtrAa37a30::Vfunc00, PtrAa37a30::Vfunc01, PtrAa37a30::Vfunc02, PtrAa37a30::Vfunc03, PtrAa37a30::Vfunc04, DataBa37a30, DataBa37a30::unk00, DataBa37a30::unk08, DataBa37a30::unk10, DataBa37a30::unk18, DataBa37a30::unk1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBa37a30;

struct PtrAa37a30
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04(std::uint32_t, DataBa37a30*);  // 04

};

struct DataBa37a30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
};

extern std::uint64_t g_unka37a30_0;

void Callee9d96a0(std::uint64_t, float, std::uint64_t, std::uint8_t);  // callee at 0x9d96a0, declared only

// A partial view of the class that owns the function.
class Obja37a30
{
public:
    void Functiona37a30(void* a_arg1, DataBa37a30* a_arg2, float a_arg3);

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
    virtual PtrAa37a30* Vfunc2D();  // 2D

};
