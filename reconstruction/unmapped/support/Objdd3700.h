// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdd3700, Objdd3700::Functiondd3700, Member0_dd3700, Calleed854c0, Calleed116d0, Callee1177a80, g_unkdd3700_0, a_arg1, Objdd3700::unk00, Objdd3700::unk08, Objdd3700::unk10, Objdd3700::unk18, Objdd3700::unk20, Objdd3700::unk28, Objdd3700::unk30, Objdd3700::unk38, Objdd3700::unk40, Objdd3700::unk48, Objdd3700::unk50, Objdd3700::unk58, Objdd3700::unk60, Objdd3700::unk68, PtrAdd3700, PtrAdd3700::Vfunc00, PtrAdd3700::Vfunc01, PtrAdd3700::Vfunc02, PtrAdd3700::Vfunc03, PtrAdd3700::Vfunc04, PtrAdd3700::Vfunc05, PtrAdd3700::Vfunc06, PtrAdd3700::Vfunc07, PtrAdd3700::Vfunc08, PtrAdd3700::Vfunc09, PtrAdd3700::Vfunc0A, PtrAdd3700::Vfunc0B, PtrAdd3700::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdd3700;

struct Member0_dd3700
{
};

struct PtrAdd3700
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
    virtual void Vfunc0C(Objdd3700*);  // 0C

};

extern PtrAdd3700* g_unkdd3700_0;

void Calleed854c0(Member0_dd3700*);  // callee at 0xd854c0, declared only
void Calleed116d0(Objdd3700*);  // callee at 0xd116d0, declared only
void Callee1177a80(Objdd3700*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objdd3700
{
public:
    Objdd3700& Functiondd3700(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    Member0_dd3700 unk68;  // 68
};
