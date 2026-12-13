// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje69b40, Obje69b40::Functione69b40, Member0_e69b40, Calleee6baa0, g_unke69b40_0, Obje69b40::unk00, Obje69b40::unk08, Obje69b40::unk10, Obje69b40::unk18, Obje69b40::unk20, Obje69b40::unk28, Obje69b40::unk2C, Obje69b40::unk30, PtrAe69b40, PtrAe69b40::Vfunc00, PtrAe69b40::Vfunc01, PtrAe69b40::Vfunc02, PtrAe69b40::Vfunc03, PtrAe69b40::Vfunc04, PtrAe69b40::Vfunc05, PtrAe69b40::Vfunc06, PtrAe69b40::Vfunc07, PtrAe69b40::Vfunc08, PtrAe69b40::Vfunc09, PtrAe69b40::Vfunc0A, PtrAe69b40::Vfunc0B, PtrAe69b40::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e69b40
{
};

struct PtrAe69b40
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

extern PtrAe69b40* g_unke69b40_0;

void Calleee6baa0(Member0_e69b40*, std::uint32_t);  // callee at 0xe6baa0, declared only

// A partial view of the class that owns the function.
class Obje69b40
{
public:
    void Functione69b40();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    Member0_e69b40 unk30;  // 30
};
