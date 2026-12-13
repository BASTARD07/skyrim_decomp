// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcf35a0, Objcf35a0::Functioncf35a0, g_unkcf35a0_0, g_unkcf35a0_1, Calleed163d0, Callee1177a80, g_unkcf35a0_2, Calleecf3250, a_arg1, Member0_cf35a0, Objcf35a0::unk00, Objcf35a0::unk08, Objcf35a0::unk10, Objcf35a0::unk18, Member1_cf35a0, Objcf35a0::unk20, Objcf35a0::unk28, Objcf35a0::unk30, Objcf35a0::unk38, Objcf35a0::unk40, Objcf35a0::unk48, Objcf35a0::unk50, Objcf35a0::unk58, Objcf35a0::unk60, Objcf35a0::unk68, PtrAcf35a0, PtrAcf35a0::Vfunc00, PtrAcf35a0::Vfunc01, PtrAcf35a0::Vfunc02, PtrAcf35a0::Vfunc03, PtrAcf35a0::Vfunc04, PtrAcf35a0::Vfunc05, PtrAcf35a0::Vfunc06, PtrAcf35a0::Vfunc07, PtrAcf35a0::Vfunc08, PtrAcf35a0::Vfunc09, PtrAcf35a0::Vfunc0A, PtrAcf35a0::Vfunc0B, PtrAcf35a0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcf35a0;
struct PtrAcf35a0;

struct Member0_cf35a0
{
};

struct Member1_cf35a0
{
};

struct PtrAcf35a0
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
    virtual void Vfunc0C(Objcf35a0*);  // 0C

};

extern Member0_cf35a0 g_unkcf35a0_0;
extern Member1_cf35a0 g_unkcf35a0_1;
extern PtrAcf35a0* g_unkcf35a0_2;

void Calleed163d0(Objcf35a0*);  // callee at 0xd163d0, declared only
void Callee1177a80(Objcf35a0*, std::uint32_t);  // callee at 0x1177a80, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only

// A partial view of the class that owns the function.
class Objcf35a0
{
public:
    Objcf35a0& Functioncf35a0(std::uint32_t a_arg1);

    Member0_cf35a0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_cf35a0* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    void* unk68;  // 68
};
