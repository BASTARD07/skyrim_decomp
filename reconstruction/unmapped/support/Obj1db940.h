// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1db940, Obj1db940::Function1db940, Callee1e5ae0, Callee1e6d00, Callee1e5860, g_unk1db940_0, g_unk1db940_1, Member0_1db940, Member1_1db940, Callee15a97da, g_unk1db940_2, local, a_arg1, Obj1db940::unk00, Obj1db940::unk08, DataA1db940, DataA1db940::Vfunc00, DataA1db940::Vfunc01, DataA1db940::Vfunc02, DataA1db940::Vfunc03, DataA1db940::Vfunc04, DataA1db940::Vfunc05, DataA1db940::Vfunc06, DataA1db940::Vfunc07, DataA1db940::Vfunc08, DataA1db940::Vfunc09, DataA1db940::Vfunc0A, DataA1db940::Vfunc0B, DataA1db940::Vfunc0C, DataA1db940::Vfunc0D, DataA1db940::Vfunc0E, DataA1db940::Vfunc0F, DataA1db940::Vfunc10, DataA1db940::Vfunc11, DataA1db940::Vfunc12, DataA1db940::Vfunc13, DataA1db940::Vfunc14, DataA1db940::Vfunc15, DataA1db940::Vfunc16, DataA1db940::Vfunc17, DataA1db940::Vfunc18, DataA1db940::Vfunc19, DataA1db940::Vfunc1A, DataA1db940::Vfunc1B, DataA1db940::Vfunc1C, DataA1db940::Vfunc1D, DataA1db940::Vfunc1E, DataA1db940::Vfunc1F, DataA1db940::Vfunc20, DataA1db940::Vfunc21, DataA1db940::Vfunc22, DataA1db940::Vfunc23, DataA1db940::Vfunc24, DataA1db940::Vfunc25, DataA1db940::Vfunc26, DataA1db940::Vfunc27, DataA1db940::Vfunc28, DataA1db940::Vfunc29, DataA1db940::Vfunc2A, DataA1db940::Vfunc2B, DataA1db940::Vfunc2C, DataA1db940::Vfunc2D, DataA1db940::Vfunc2E, DataA1db940::Vfunc2F, DataA1db940::Vfunc30, DataA1db940::Vfunc31, DataA1db940::Vfunc32, Local1db940, Local1db940::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1db940;
struct Local1db940;

struct Member0_1db940
{
};

struct Member1_1db940
{
};

struct DataA1db940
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

struct Local1db940
{
    std::uint32_t unk00;  // 00
};

extern Member1_1db940 g_unk1db940_1;
extern Member0_1db940 g_unk1db940_0;
extern std::uint8_t g_unk1db940_2;

std::uint64_t Callee1e5ae0(DataA1db940*, std::uint32_t);  // callee at 0x1e5ae0, declared only
void Callee1e6d00(Local1db940*, std::uint64_t);  // callee at 0x1e6d00, declared only
std::uint64_t Callee1e5860(std::uint32_t);  // callee at 0x1e5860, declared only
std::uint64_t Callee15a97da(std::uint64_t, std::uint32_t, Member0_1db940*, Member1_1db940*, std::uint32_t);  // callee at 0x15a97da, declared only

// A partial view of the class that owns the function.
class Obj1db940
{
public:
    void Function1db940(DataA1db940* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
