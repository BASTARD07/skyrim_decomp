// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdcfff0, Objdcfff0::Functiondcfff0, g_unkdcfff0_0, g_unkdcfff0_1, Member0_dcfff0, Calleedcfdc0, Calleed116d0, Callee1177a80, g_unkdcfff0_2, a_arg1, Member1_dcfff0, Objdcfff0::unk00, Objdcfff0::unk08, Objdcfff0::unk10, Objdcfff0::unk18, Member2_dcfff0, Objdcfff0::unk20, Objdcfff0::unk28, Objdcfff0::unk30, Objdcfff0::unk38, Objdcfff0::unk40, Objdcfff0::unk48, Objdcfff0::unk50, Objdcfff0::unk58, Objdcfff0::unk60, Objdcfff0::unk68, PtrAdcfff0, PtrAdcfff0::Vfunc00, PtrAdcfff0::Vfunc01, PtrAdcfff0::Vfunc02, PtrAdcfff0::Vfunc03, PtrAdcfff0::Vfunc04, PtrAdcfff0::Vfunc05, PtrAdcfff0::Vfunc06, PtrAdcfff0::Vfunc07, PtrAdcfff0::Vfunc08, PtrAdcfff0::Vfunc09, PtrAdcfff0::Vfunc0A, PtrAdcfff0::Vfunc0B, PtrAdcfff0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdcfff0;
struct PtrAdcfff0;

struct Member0_dcfff0
{
};

struct Member1_dcfff0
{
};

struct Member2_dcfff0
{
};

struct PtrAdcfff0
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
    virtual void Vfunc0C(Objdcfff0*);  // 0C

};

extern Member1_dcfff0 g_unkdcfff0_0;
extern Member2_dcfff0 g_unkdcfff0_1;
extern PtrAdcfff0* g_unkdcfff0_2;

void Calleedcfdc0(Member0_dcfff0*);  // callee at 0xdcfdc0, declared only
void Calleed116d0(Objdcfff0*);  // callee at 0xd116d0, declared only
void Callee1177a80(Objdcfff0*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objdcfff0
{
public:
    Objdcfff0& Functiondcfff0(std::uint32_t a_arg1);

    Member1_dcfff0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member2_dcfff0* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    Member0_dcfff0 unk68;  // 68
};
