// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja379d0, Obja379d0::Functiona379d0, g_unka379d0_0, Callee9d92a0, a_arg1, a_arg2, a_arg3, Obja379d0::Vfunc00, Obja379d0::Vfunc01, Obja379d0::Vfunc02, Obja379d0::Vfunc03, Obja379d0::Vfunc04, Obja379d0::Vfunc05, Obja379d0::Vfunc06, Obja379d0::Vfunc07, Obja379d0::Vfunc08, Obja379d0::Vfunc09, Obja379d0::Vfunc0A, Obja379d0::Vfunc0B, Obja379d0::Vfunc0C, Obja379d0::Vfunc0D, Obja379d0::Vfunc0E, Obja379d0::Vfunc0F, Obja379d0::Vfunc10, Obja379d0::Vfunc11, Obja379d0::Vfunc12, Obja379d0::Vfunc13, Obja379d0::Vfunc14, Obja379d0::Vfunc15, Obja379d0::Vfunc16, Obja379d0::Vfunc17, Obja379d0::Vfunc18, Obja379d0::Vfunc19, Obja379d0::Vfunc1A, Obja379d0::Vfunc1B, Obja379d0::Vfunc1C, Obja379d0::Vfunc1D, Obja379d0::Vfunc1E, Obja379d0::Vfunc1F, Obja379d0::Vfunc20, Obja379d0::Vfunc21, Obja379d0::Vfunc22, Obja379d0::Vfunc23, Obja379d0::Vfunc24, Obja379d0::Vfunc25, Obja379d0::Vfunc26, Obja379d0::Vfunc27, Obja379d0::Vfunc28, Obja379d0::Vfunc29, Obja379d0::Vfunc2A, Obja379d0::Vfunc2B, Obja379d0::Vfunc2C, Obja379d0::Vfunc2D, PtrAa379d0, PtrAa379d0::Vfunc00, PtrAa379d0::Vfunc01, PtrAa379d0::Vfunc02, PtrAa379d0::Vfunc03, PtrAa379d0::Vfunc04, DataBa379d0, DataBa379d0::unk00, DataBa379d0::unk08, DataBa379d0::unk10, DataBa379d0::unk18, DataBa379d0::unk1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBa379d0;

struct PtrAa379d0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04(std::uint32_t, DataBa379d0*);  // 04

};

struct DataBa379d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
};

extern std::uint64_t g_unka379d0_0;

void Callee9d92a0(std::uint64_t, float, std::uint64_t, std::uint8_t);  // callee at 0x9d92a0, declared only

// A partial view of the class that owns the function.
class Obja379d0
{
public:
    void Functiona379d0(void* a_arg1, DataBa379d0* a_arg2, float a_arg3);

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
    virtual PtrAa379d0* Vfunc2D();  // 2D

};
