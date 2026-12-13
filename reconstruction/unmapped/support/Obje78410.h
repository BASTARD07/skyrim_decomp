// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje78410, Obje78410::Functione78410, Member0_e78410, Calleee25250, Member1_e78410, Calleee251c0, Calleecf3100, Callee1177a80, g_unke78410_0, a_arg1, Obje78410::unk00, Obje78410::unk08, Obje78410::unk10, Obje78410::unk18, Obje78410::unk19, Obje78410::unk1A, Obje78410::unk1C, Obje78410::unk20, Obje78410::unk28, Obje78410::unk30, Obje78410::unk38, PtrAe78410, PtrAe78410::Vfunc00, PtrAe78410::Vfunc01, PtrAe78410::Vfunc02, PtrAe78410::Vfunc03, PtrAe78410::Vfunc04, PtrAe78410::Vfunc05, PtrAe78410::Vfunc06, PtrAe78410::Vfunc07, PtrAe78410::Vfunc08, PtrAe78410::Vfunc09, PtrAe78410::Vfunc0A, PtrAe78410::Vfunc0B, PtrAe78410::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje78410;

struct Member0_e78410
{
};

struct Member1_e78410
{
};

struct PtrAe78410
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
    virtual void Vfunc0C(Obje78410*);  // 0C

};

extern PtrAe78410* g_unke78410_0;

void Calleee25250(Member0_e78410*);  // callee at 0xe25250, declared only
void Calleee251c0(Member1_e78410*);  // callee at 0xe251c0, declared only
void Calleecf3100(Obje78410*);  // callee at 0xcf3100, declared only
void Callee1177a80(Obje78410*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Obje78410
{
public:
    Obje78410& Functione78410(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_e78410 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_e78410 unk38;  // 38
};
