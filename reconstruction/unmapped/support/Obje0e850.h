// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje0e850, Obje0e850::Functione0e850, Member0_e0e850, Calleee0e3e0, Member1_e0e850, Calleee0e370, Calleecf3100, Callee1177a80, g_unke0e850_0, a_arg1, Obje0e850::unk00, Obje0e850::unk08, Obje0e850::unk10, Obje0e850::unk18, Obje0e850::unk20, Obje0e850::unk28, Obje0e850::unk29, Obje0e850::unk2A, Obje0e850::unk2C, Obje0e850::unk30, Obje0e850::unk38, Obje0e850::unk40, PtrAe0e850, PtrAe0e850::Vfunc00, PtrAe0e850::Vfunc01, PtrAe0e850::Vfunc02, PtrAe0e850::Vfunc03, PtrAe0e850::Vfunc04, PtrAe0e850::Vfunc05, PtrAe0e850::Vfunc06, PtrAe0e850::Vfunc07, PtrAe0e850::Vfunc08, PtrAe0e850::Vfunc09, PtrAe0e850::Vfunc0A, PtrAe0e850::Vfunc0B, PtrAe0e850::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje0e850;

struct Member0_e0e850
{
};

struct Member1_e0e850
{
};

struct PtrAe0e850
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
    virtual void Vfunc0C(Obje0e850*);  // 0C

};

extern PtrAe0e850* g_unke0e850_0;

void Calleee0e3e0(Member0_e0e850*);  // callee at 0xe0e3e0, declared only
void Calleee0e370(Member1_e0e850*);  // callee at 0xe0e370, declared only
void Calleecf3100(Obje0e850*);  // callee at 0xcf3100, declared only
void Callee1177a80(Obje0e850*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Obje0e850
{
public:
    Obje0e850& Functione0e850(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member1_e0e850 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member0_e0e850 unk40;  // 40
};
