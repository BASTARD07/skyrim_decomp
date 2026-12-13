// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdc88e0, Objdc88e0::Functiondc88e0, Member0_dc88e0, Calleedfeaf0, Member1_dc88e0, Calleed403b0, Calleed116d0, Callee1177a80, g_unkdc88e0_0, a_arg1, Objdc88e0::unk00, Objdc88e0::unk08, Objdc88e0::unk10, Objdc88e0::unk18, Objdc88e0::unk20, Objdc88e0::unk28, Objdc88e0::unk30, Objdc88e0::unk38, Objdc88e0::unk40, Objdc88e0::unk48, Objdc88e0::unk50, Objdc88e0::unk58, Objdc88e0::unk60, Objdc88e0::unk68, Objdc88e0::unk69, Objdc88e0::unk6A, Objdc88e0::unk6C, Objdc88e0::unk70, Objdc88e0::unk78, Objdc88e0::unk80, Objdc88e0::unk88, Objdc88e0::unk90, Objdc88e0::unk98, Objdc88e0::unkA0, Objdc88e0::unkA8, Objdc88e0::unkB0, PtrAdc88e0, PtrAdc88e0::Vfunc00, PtrAdc88e0::Vfunc01, PtrAdc88e0::Vfunc02, PtrAdc88e0::Vfunc03, PtrAdc88e0::Vfunc04, PtrAdc88e0::Vfunc05, PtrAdc88e0::Vfunc06, PtrAdc88e0::Vfunc07, PtrAdc88e0::Vfunc08, PtrAdc88e0::Vfunc09, PtrAdc88e0::Vfunc0A, PtrAdc88e0::Vfunc0B, PtrAdc88e0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdc88e0;

struct Member0_dc88e0
{
};

struct Member1_dc88e0
{
};

struct PtrAdc88e0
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
    virtual void Vfunc0C(Objdc88e0*);  // 0C

};

extern PtrAdc88e0* g_unkdc88e0_0;

void Calleedfeaf0(Member0_dc88e0*);  // callee at 0xdfeaf0, declared only
void Calleed403b0(Member1_dc88e0*);  // callee at 0xd403b0, declared only
void Calleed116d0(Objdc88e0*);  // callee at 0xd116d0, declared only
void Callee1177a80(Objdc88e0*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objdc88e0
{
public:
    Objdc88e0& Functiondc88e0(std::uint32_t a_arg1);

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
    Member1_dc88e0 unk68;  // 68
    std::uint8_t unk69;  // 69
    std::uint16_t unk6A;  // 6A
    std::uint32_t unk6C;  // 6C
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    Member0_dc88e0 unkB0;  // B0
};
