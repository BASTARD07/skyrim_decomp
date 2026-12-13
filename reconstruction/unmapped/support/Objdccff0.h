// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdccff0, Objdccff0::Functiondccff0, Member0_dccff0, Calleedccb20, Calleed163b0, Callee1177a80, g_unkdccff0_0, a_arg1, Objdccff0::unk00, Objdccff0::unk08, Objdccff0::unk10, Objdccff0::unk18, Objdccff0::unk20, Objdccff0::unk28, Objdccff0::unk30, Objdccff0::unk38, Objdccff0::unk40, Objdccff0::unk48, Objdccff0::unk50, Objdccff0::unk58, Objdccff0::unk60, Objdccff0::unk68, Objdccff0::unk70, PtrAdccff0, PtrAdccff0::Vfunc00, PtrAdccff0::Vfunc01, PtrAdccff0::Vfunc02, PtrAdccff0::Vfunc03, PtrAdccff0::Vfunc04, PtrAdccff0::Vfunc05, PtrAdccff0::Vfunc06, PtrAdccff0::Vfunc07, PtrAdccff0::Vfunc08, PtrAdccff0::Vfunc09, PtrAdccff0::Vfunc0A, PtrAdccff0::Vfunc0B, PtrAdccff0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdccff0;

struct Member0_dccff0
{
};

struct PtrAdccff0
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
    virtual void Vfunc0C(Objdccff0*);  // 0C

};

extern PtrAdccff0* g_unkdccff0_0;

void Calleedccb20(Member0_dccff0*);  // callee at 0xdccb20, declared only
void Calleed163b0(Objdccff0*);  // callee at 0xd163b0, declared only
void Callee1177a80(Objdccff0*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objdccff0
{
public:
    Objdccff0& Functiondccff0(std::uint32_t a_arg1);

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
    std::uint64_t unk68;  // 68
    Member0_dccff0 unk70;  // 70
};
