// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja37bf0, Obja37bf0::Functiona37bf0, g_unka37bf0_0, Callee9e21c0, g_unka37bf0_1, Member0_a37bf0, Callee9c3b60, a_arg1, a_arg2, Obja37bf0::Vfunc00, Obja37bf0::Vfunc01, Obja37bf0::Vfunc02, Obja37bf0::Vfunc03, Obja37bf0::Vfunc04, Obja37bf0::Vfunc05, Obja37bf0::Vfunc06, Obja37bf0::Vfunc07, Obja37bf0::Vfunc08, Obja37bf0::Vfunc09, Obja37bf0::Vfunc0A, Obja37bf0::Vfunc0B, Obja37bf0::Vfunc0C, Obja37bf0::Vfunc0D, Obja37bf0::Vfunc0E, Obja37bf0::Vfunc0F, Obja37bf0::Vfunc10, Obja37bf0::Vfunc11, Obja37bf0::Vfunc12, Obja37bf0::Vfunc13, Obja37bf0::Vfunc14, Obja37bf0::Vfunc15, Obja37bf0::Vfunc16, Obja37bf0::Vfunc17, Obja37bf0::Vfunc18, Obja37bf0::Vfunc19, Obja37bf0::Vfunc1A, Obja37bf0::Vfunc1B, Obja37bf0::Vfunc1C, Obja37bf0::Vfunc1D, Obja37bf0::Vfunc1E, Obja37bf0::Vfunc1F, Obja37bf0::Vfunc20, Obja37bf0::Vfunc21, Obja37bf0::Vfunc22, Obja37bf0::Vfunc23, Obja37bf0::Vfunc24, Obja37bf0::Vfunc25, Obja37bf0::Vfunc26, Obja37bf0::Vfunc27, Obja37bf0::Vfunc28, Obja37bf0::Vfunc29, Obja37bf0::Vfunc2A, Obja37bf0::Vfunc2B, Obja37bf0::Vfunc2C, Obja37bf0::Vfunc2D, PtrAa37bf0, PtrAa37bf0::Vfunc00, PtrAa37bf0::Vfunc01, PtrAa37bf0::Vfunc02, PtrAa37bf0::Vfunc03, PtrAa37bf0::Vfunc04, DataBa37bf0, DataBa37bf0::unk00, DataBa37bf0::unk08, DataBa37bf0::unk10, DataBa37bf0::unk18, DataBa37bf0::unk1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBa37bf0;

struct Member0_a37bf0
{
};

struct PtrAa37bf0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04(std::uint32_t, DataBa37bf0*);  // 04

};

struct DataBa37bf0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
};

extern std::uint64_t g_unka37bf0_0;
extern Member0_a37bf0 g_unka37bf0_1;

std::uint64_t Callee9e21c0(std::uint64_t);  // callee at 0x9e21c0, declared only
void Callee9c3b60(std::uint64_t, std::uint64_t);  // callee at 0x9c3b60, declared only

// A partial view of the class that owns the function.
class Obja37bf0
{
public:
    void Functiona37bf0(std::uint32_t a_arg1, DataBa37bf0* a_arg2);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Member0_a37bf0*, std::uint32_t, std::uint32_t);  // 02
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
    virtual PtrAa37bf0* Vfunc2D();  // 2D

};
