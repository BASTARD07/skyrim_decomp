// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6e9d20, Obj6e9d20::Function6e9d20, g_unk6e9d20_0, Callee687080, Callee72dbf0, Callee709310, a_arg1, Obj6e9d20::unk00, Obj6e9d20::unk08, Obj6e9d20::unk10, Obj6e9d20::unk18, Obj6e9d20::unk20, PtrA6e9d20, PtrA6e9d20::Vfunc00, PtrA6e9d20::Vfunc01, PtrA6e9d20::Vfunc02, PtrA6e9d20::Vfunc03, PtrA6e9d20::Vfunc04, PtrA6e9d20::Vfunc05, PtrA6e9d20::Vfunc06, PtrA6e9d20::Vfunc07, PtrA6e9d20::Vfunc08, PtrA6e9d20::Vfunc09, PtrA6e9d20::Vfunc0A, PtrA6e9d20::Vfunc0B, PtrA6e9d20::Vfunc0C, PtrA6e9d20::Vfunc0D, PtrA6e9d20::Vfunc0E, PtrA6e9d20::Vfunc0F, PtrA6e9d20::Vfunc10, PtrA6e9d20::Vfunc11, PtrA6e9d20::Vfunc12, PtrA6e9d20::Vfunc13, PtrA6e9d20::Vfunc14, PtrA6e9d20::Vfunc15, PtrA6e9d20::Vfunc16, PtrA6e9d20::Vfunc17, PtrA6e9d20::Vfunc18, PtrA6e9d20::Vfunc19, PtrA6e9d20::Vfunc1A, PtrA6e9d20::Vfunc1B, PtrA6e9d20::Vfunc1C, PtrA6e9d20::Vfunc1D, PtrA6e9d20::Vfunc1E, PtrA6e9d20::Vfunc1F, PtrA6e9d20::Vfunc20, PtrA6e9d20::Vfunc21, PtrA6e9d20::Vfunc22, PtrA6e9d20::Vfunc23, PtrA6e9d20::Vfunc24, PtrA6e9d20::Vfunc25, PtrA6e9d20::Vfunc26, PtrA6e9d20::Vfunc27, PtrA6e9d20::Vfunc28, PtrA6e9d20::Vfunc29, PtrA6e9d20::Vfunc2A, PtrA6e9d20::Vfunc2B, PtrA6e9d20::Vfunc2C, PtrA6e9d20::Vfunc2D, PtrA6e9d20::Vfunc2E, PtrA6e9d20::Vfunc2F, PtrA6e9d20::Vfunc30, PtrA6e9d20::Vfunc31, PtrA6e9d20::Vfunc32, PtrA6e9d20::Vfunc33, PtrA6e9d20::Vfunc34, PtrA6e9d20::Vfunc35, PtrA6e9d20::Vfunc36, PtrA6e9d20::Vfunc37, PtrA6e9d20::Vfunc38, PtrA6e9d20::Vfunc39, PtrA6e9d20::Vfunc3A, PtrA6e9d20::Vfunc3B: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6e9d20;
struct PtrA6e9d20;

struct PtrA6e9d20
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
    virtual void Vfunc33();  // 33
    virtual void Vfunc34();  // 34
    virtual void Vfunc35();  // 35
    virtual void Vfunc36();  // 36
    virtual void Vfunc37();  // 37
    virtual void Vfunc38();  // 38
    virtual void Vfunc39();  // 39
    virtual void Vfunc3A();  // 3A
    virtual std::uint8_t Vfunc3B(std::uint64_t, std::uint32_t, float, std::uint8_t);  // 3B

};

extern float g_unk6e9d20_0;

void Callee687080(std::uint64_t, std::uint32_t);  // callee at 0x687080, declared only
void Callee72dbf0(Obj6e9d20*, std::uint64_t);  // callee at 0x72dbf0, declared only
void Callee709310(Obj6e9d20*, std::uint64_t);  // callee at 0x709310, declared only

// A partial view of the class that owns the function.
class Obj6e9d20
{
public:
    void Function6e9d20(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrA6e9d20* unk20;  // 20
};
