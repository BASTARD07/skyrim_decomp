// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6690a0, Obj6690a0::Function6690a0, Callee66bfc0, local, a_arg1, PtrA6690a0, PtrA6690a0::unk00, PtrA6690a0::unk08, Local6690a0, Local6690a0::unk00, Local6690a0::unk04, Local6690a0::unk08, Local6690a0::unk0C, Local6690a0::unk10, Local6690a0::unk18, Local6690a0::unk20, Local6690a0::unk28, Local6690a0::unk30, Local6690a0::unk38, Local6690a0::unk40, Local6690a0::unk48, Local6690a0::unk50, Local6690a0::unk58, Local6690a0::unk60, Local6690a0::unk68, Local6690a0::unk70, DataA6690a0, DataA6690a0::Vfunc00, DataA6690a0::Vfunc01, DataA6690a0::Vfunc02, DataA6690a0::Vfunc03, DataA6690a0::Vfunc04, DataA6690a0::Vfunc05, DataA6690a0::Vfunc06, DataA6690a0::Vfunc07, DataA6690a0::Vfunc08, DataA6690a0::Vfunc09, DataA6690a0::Vfunc0A, DataA6690a0::Vfunc0B, DataA6690a0::Vfunc0C, DataA6690a0::Vfunc0D, DataA6690a0::Vfunc0E, DataA6690a0::Vfunc0F, DataA6690a0::Vfunc10, DataA6690a0::Vfunc11, DataA6690a0::Vfunc12, DataA6690a0::Vfunc13, DataA6690a0::Vfunc14, DataA6690a0::Vfunc15, DataA6690a0::Vfunc16, DataA6690a0::Vfunc17, DataA6690a0::Vfunc18, DataA6690a0::Vfunc19, DataA6690a0::Vfunc1A, DataA6690a0::Vfunc1B, DataA6690a0::Vfunc1C, DataA6690a0::Vfunc1D, DataA6690a0::Vfunc1E, DataA6690a0::Vfunc1F, DataA6690a0::Vfunc20, DataA6690a0::Vfunc21, DataA6690a0::Vfunc22, DataA6690a0::Vfunc23, DataA6690a0::Vfunc24, DataA6690a0::Vfunc25, DataA6690a0::Vfunc26, DataA6690a0::Vfunc27, DataA6690a0::Vfunc28, DataA6690a0::Vfunc29, DataA6690a0::Vfunc2A, DataA6690a0::Vfunc2B, DataA6690a0::Vfunc2C, DataA6690a0::Vfunc2D, DataA6690a0::Vfunc2E, DataA6690a0::Vfunc2F, DataA6690a0::Vfunc30, DataA6690a0::Vfunc31, DataA6690a0::Vfunc32, DataA6690a0::Vfunc33, DataA6690a0::Vfunc34, DataA6690a0::Vfunc35, DataA6690a0::Vfunc36, DataA6690a0::Vfunc37, DataA6690a0::Vfunc38, DataA6690a0::Vfunc39, DataA6690a0::Vfunc3A, DataA6690a0::Vfunc3B, DataA6690a0::Vfunc3C, DataA6690a0::unk08, DataA6690a0::unk10, DataA6690a0::unk18, DataA6690a0::unk20, DataA6690a0::unk28, DataA6690a0::unk30, DataA6690a0::unk38, DataA6690a0::unk3C, DataA6690a0::unk40, DataA6690a0::unk48, DataA6690a0::unk50, DataA6690a0::unk58, DataA6690a0::unk60, DataA6690a0::unk68, DataA6690a0::unk70, DataA6690a0::unk78, DataA6690a0::unk80, DataA6690a0::unk88, DataA6690a0::unk90, DataA6690a0::unk98, DataA6690a0::unkA0, DataA6690a0::unkA8, DataA6690a0::unkB0, DataA6690a0::unkB8, DataA6690a0::unkC0, DataA6690a0::unkC8, DataA6690a0::unkD0, DataA6690a0::unkD8, DataA6690a0::unkE0, DataA6690a0::unkE8, DataA6690a0::unkF0, DataA6690a0::unkF8, DataA6690a0::unk100, DataA6690a0::unk108, DataA6690a0::unk110: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6690a0;
struct PtrA6690a0;
struct Local6690a0;
struct DataA6690a0;

struct PtrA6690a0
{
    std::uint64_t unk00;  // 00
    long unk08;  // 08
};

struct Local6690a0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrA6690a0* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
};

struct DataA6690a0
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
    virtual void Vfunc3B();  // 3B
    virtual PtrA6690a0* Vfunc3C();  // 3C

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
};

void Callee66bfc0(Obj6690a0*, Local6690a0*);  // callee at 0x66bfc0, declared only

// A partial view of the class that owns the function.
class Obj6690a0
{
public:
    void Function6690a0(DataA6690a0* a_arg1);
};
