// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj38e430, Obj38e430::Function38e430, Callee1e5ae0, Callee1e6d00, Callee1e5860, g_unk38e430_0, g_unk38e430_1, Member0_38e430, Member1_38e430, Callee15a97da, g_unk38e430_2, local, a_arg1, Obj38e430::unk00, Obj38e430::unk08, DataA38e430, DataA38e430::Vfunc00, DataA38e430::Vfunc01, DataA38e430::Vfunc02, DataA38e430::Vfunc03, DataA38e430::Vfunc04, DataA38e430::Vfunc05, DataA38e430::Vfunc06, DataA38e430::Vfunc07, DataA38e430::Vfunc08, DataA38e430::Vfunc09, DataA38e430::Vfunc0A, DataA38e430::Vfunc0B, DataA38e430::Vfunc0C, DataA38e430::Vfunc0D, DataA38e430::Vfunc0E, DataA38e430::Vfunc0F, DataA38e430::Vfunc10, DataA38e430::Vfunc11, DataA38e430::Vfunc12, DataA38e430::Vfunc13, DataA38e430::Vfunc14, DataA38e430::Vfunc15, DataA38e430::Vfunc16, DataA38e430::Vfunc17, DataA38e430::Vfunc18, DataA38e430::Vfunc19, DataA38e430::Vfunc1A, DataA38e430::Vfunc1B, DataA38e430::Vfunc1C, DataA38e430::Vfunc1D, DataA38e430::Vfunc1E, DataA38e430::Vfunc1F, DataA38e430::Vfunc20, DataA38e430::Vfunc21, DataA38e430::Vfunc22, DataA38e430::Vfunc23, DataA38e430::Vfunc24, DataA38e430::Vfunc25, DataA38e430::Vfunc26, DataA38e430::Vfunc27, DataA38e430::Vfunc28, DataA38e430::Vfunc29, DataA38e430::Vfunc2A, DataA38e430::Vfunc2B, DataA38e430::Vfunc2C, DataA38e430::Vfunc2D, DataA38e430::Vfunc2E, DataA38e430::Vfunc2F, DataA38e430::Vfunc30, DataA38e430::Vfunc31, DataA38e430::Vfunc32, Local38e430, Local38e430::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA38e430;
struct Local38e430;

struct Member0_38e430
{
};

struct Member1_38e430
{
};

struct DataA38e430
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
    virtual void Vfunc26();  // 26
    virtual void Vfunc27();  // 27
    virtual void Vfunc28();  // 28
    virtual void Vfunc29();  // 29
    virtual void Vfunc2A();  // 2A
    virtual void Vfunc2B();  // 2B
    virtual void Vfunc2C();  // 2C
    virtual void Vfunc2D();  // 2D
    virtual void Vfunc2E();  // 2E
    virtual void Vfunc2F();  // 2F
    virtual void Vfunc30();  // 30
    virtual void Vfunc31();  // 31
    virtual void Vfunc32();  // 32

};

struct Local38e430
{
    std::uint32_t unk00;  // 00
};

extern Member1_38e430 g_unk38e430_1;
extern Member0_38e430 g_unk38e430_0;
extern std::uint8_t g_unk38e430_2;

std::uint64_t Callee1e5ae0(DataA38e430*, std::uint32_t);  // callee at 0x1e5ae0, declared only
void Callee1e6d00(Local38e430*, std::uint64_t);  // callee at 0x1e6d00, declared only
std::uint64_t Callee1e5860(std::uint32_t);  // callee at 0x1e5860, declared only
std::uint64_t Callee15a97da(std::uint64_t, std::uint32_t, Member0_38e430*, Member1_38e430*, std::uint32_t);  // callee at 0x15a97da, declared only

// A partial view of the class that owns the function.
class Obj38e430
{
public:
    void Function38e430(DataA38e430* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
