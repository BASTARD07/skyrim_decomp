// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdbefe0, Objdbefe0::Functiondbefe0, g_unkdbefe0_0, Calleed163b0, Callee1177a80, g_unkdbefe0_1, a_arg1, Objdbefe0::unk00, Objdbefe0::unk08, Objdbefe0::unk10, Objdbefe0::unk18, Objdbefe0::unk20, Objdbefe0::unk28, Objdbefe0::unk30, Objdbefe0::unk38, Objdbefe0::unk40, Objdbefe0::unk48, Objdbefe0::unk50, Objdbefe0::unk58, Objdbefe0::unk60, Objdbefe0::unk68, Member0_dbefe0, Objdbefe0::unk70, PtrAdbefe0, PtrAdbefe0::Vfunc00, PtrAdbefe0::Vfunc01, PtrAdbefe0::Vfunc02, PtrAdbefe0::Vfunc03, PtrAdbefe0::Vfunc04, PtrAdbefe0::Vfunc05, PtrAdbefe0::Vfunc06, PtrAdbefe0::Vfunc07, PtrAdbefe0::Vfunc08, PtrAdbefe0::Vfunc09, PtrAdbefe0::Vfunc0A, PtrAdbefe0::Vfunc0B, PtrAdbefe0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdbefe0;
struct PtrAdbefe0;

struct Member0_dbefe0
{
};

struct PtrAdbefe0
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
    virtual void Vfunc0C(Objdbefe0*);  // 0C

};

extern Member0_dbefe0 g_unkdbefe0_0;
extern PtrAdbefe0* g_unkdbefe0_1;

void Calleed163b0(Objdbefe0*);  // callee at 0xd163b0, declared only
void Callee1177a80(Objdbefe0*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objdbefe0
{
public:
    Objdbefe0& Functiondbefe0(std::uint32_t a_arg1);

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
    Member0_dbefe0* unk70;  // 70
};
