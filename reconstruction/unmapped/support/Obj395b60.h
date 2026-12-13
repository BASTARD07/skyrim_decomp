// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj395b60, Obj395b60::Function395b60, Callee1e5ae0, Callee1e6d00, Callee1e5860, g_unk395b60_0, g_unk395b60_1, Member0_395b60, Member1_395b60, Callee15a97da, g_unk395b60_2, local, a_arg1, Obj395b60::unk00, Obj395b60::unk08, Obj395b60::unk10, DataA395b60, DataA395b60::Vfunc00, DataA395b60::Vfunc01, DataA395b60::Vfunc02, DataA395b60::Vfunc03, DataA395b60::Vfunc04, DataA395b60::Vfunc05, DataA395b60::Vfunc06, DataA395b60::Vfunc07, DataA395b60::Vfunc08, DataA395b60::Vfunc09, DataA395b60::Vfunc0A, DataA395b60::Vfunc0B, DataA395b60::Vfunc0C, DataA395b60::Vfunc0D, DataA395b60::Vfunc0E, DataA395b60::Vfunc0F, DataA395b60::Vfunc10, DataA395b60::Vfunc11, DataA395b60::Vfunc12, DataA395b60::Vfunc13, DataA395b60::Vfunc14, DataA395b60::Vfunc15, DataA395b60::Vfunc16, DataA395b60::Vfunc17, DataA395b60::Vfunc18, DataA395b60::Vfunc19, DataA395b60::Vfunc1A, DataA395b60::Vfunc1B, DataA395b60::Vfunc1C, DataA395b60::Vfunc1D, DataA395b60::Vfunc1E, DataA395b60::Vfunc1F, DataA395b60::Vfunc20, DataA395b60::Vfunc21, DataA395b60::Vfunc22, DataA395b60::Vfunc23, DataA395b60::Vfunc24, DataA395b60::Vfunc25, DataA395b60::Vfunc26, DataA395b60::Vfunc27, DataA395b60::Vfunc28, DataA395b60::Vfunc29, DataA395b60::Vfunc2A, DataA395b60::Vfunc2B, DataA395b60::Vfunc2C, DataA395b60::Vfunc2D, DataA395b60::Vfunc2E, DataA395b60::Vfunc2F, DataA395b60::Vfunc30, DataA395b60::Vfunc31, DataA395b60::Vfunc32, Local395b60, Local395b60::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA395b60;
struct Local395b60;

struct Member0_395b60
{
};

struct Member1_395b60
{
};

struct DataA395b60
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

struct Local395b60
{
    std::uint32_t unk00;  // 00
};

extern Member1_395b60 g_unk395b60_1;
extern Member0_395b60 g_unk395b60_0;
extern std::uint8_t g_unk395b60_2;

std::uint64_t Callee1e5ae0(DataA395b60*, std::uint32_t);  // callee at 0x1e5ae0, declared only
void Callee1e6d00(Local395b60*, std::uint64_t);  // callee at 0x1e6d00, declared only
std::uint64_t Callee1e5860(std::uint32_t);  // callee at 0x1e5860, declared only
std::uint64_t Callee15a97da(std::uint64_t, std::uint32_t, Member0_395b60*, Member1_395b60*, std::uint32_t);  // callee at 0x15a97da, declared only

// A partial view of the class that owns the function.
class Obj395b60
{
public:
    void Function395b60(DataA395b60* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
