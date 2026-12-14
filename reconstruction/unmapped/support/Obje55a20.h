// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje55a20, Obje55a20::Functione55a20, Member0_e55a20, Calleee34760, Calleed116d0, Callee1177a80, g_unke55a20_0, a_arg1, Obje55a20::unk00, Obje55a20::unk08, Obje55a20::unk10, Obje55a20::unk18, Obje55a20::unk20, Obje55a20::unk28, Obje55a20::unk30, Obje55a20::unk38, Obje55a20::unk40, Obje55a20::unk48, Obje55a20::unk50, Obje55a20::unk58, Obje55a20::unk60, Obje55a20::unk68, PtrAe55a20, PtrAe55a20::Vfunc00, PtrAe55a20::Vfunc01, PtrAe55a20::Vfunc02, PtrAe55a20::Vfunc03, PtrAe55a20::Vfunc04, PtrAe55a20::Vfunc05, PtrAe55a20::Vfunc06, PtrAe55a20::Vfunc07, PtrAe55a20::Vfunc08, PtrAe55a20::Vfunc09, PtrAe55a20::Vfunc0A, PtrAe55a20::Vfunc0B, PtrAe55a20::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje55a20;

struct Member0_e55a20
{
};

struct PtrAe55a20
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
    virtual void Vfunc0C(Obje55a20*);  // 0C

};

extern PtrAe55a20* g_unke55a20_0;

void Calleee34760(Member0_e55a20*);  // callee at 0xe34760, declared only
void Calleed116d0(Obje55a20*);  // callee at 0xd116d0, declared only
void Callee1177a80(Obje55a20*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Obje55a20
{
public:
    Obje55a20& Functione55a20(std::uint32_t a_arg1);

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
    Member0_e55a20 unk68;  // 68
};
