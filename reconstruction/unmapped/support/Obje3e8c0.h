// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje3e8c0, Obje3e8c0::Functione3e8c0, g_unke3e8c0_0, Obje3e8c0::unk00, Obje3e8c0::unk08, Obje3e8c0::unk10, PtrAe3e8c0, PtrAe3e8c0::Vfunc00, PtrAe3e8c0::Vfunc01, PtrAe3e8c0::Vfunc02, PtrAe3e8c0::Vfunc03, PtrAe3e8c0::Vfunc04, PtrAe3e8c0::Vfunc05, PtrAe3e8c0::Vfunc06, PtrAe3e8c0::Vfunc07, PtrAe3e8c0::Vfunc08, PtrAe3e8c0::Vfunc09, PtrAe3e8c0::Vfunc0A, PtrAe3e8c0::Vfunc0B, PtrAe3e8c0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe3e8c0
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

extern PtrAe3e8c0* g_unke3e8c0_0;

// A partial view of the class that owns the function.
class Obje3e8c0
{
public:
    std::uint32_t Functione3e8c0();

    void* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
