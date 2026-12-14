// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje698d0, Obje698d0::Functione698d0, g_unke698d0_0, g_unke698d0_1, Calleecf3100, Member0_e698d0, Obje698d0::unk00, Obje698d0::unk08, Obje698d0::unk10, Obje698d0::unk18, Obje698d0::unk20, Obje698d0::unk28, Obje698d0::unk30, PtrAe698d0, PtrAe698d0::Vfunc00, PtrAe698d0::Vfunc01, PtrAe698d0::Vfunc02, PtrAe698d0::Vfunc03, PtrAe698d0::Vfunc04, PtrAe698d0::Vfunc05, PtrAe698d0::Vfunc06, PtrAe698d0::Vfunc07, PtrAe698d0::Vfunc08, PtrAe698d0::Vfunc09, PtrAe698d0::Vfunc0A, PtrAe698d0::Vfunc0B, PtrAe698d0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje698d0;
struct PtrAe698d0;

struct Member0_e698d0
{
};

struct PtrAe698d0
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
    virtual void Vfunc0C(void*);  // 0C

};

extern Member0_e698d0 g_unke698d0_0;
extern PtrAe698d0* g_unke698d0_1;

void Calleecf3100(Obje698d0*);  // callee at 0xcf3100, declared only

// A partial view of the class that owns the function.
class Obje698d0
{
public:
    void Functione698d0();

    Member0_e698d0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    std::uint64_t unk28;  // 28
    void* unk30;  // 30
};
