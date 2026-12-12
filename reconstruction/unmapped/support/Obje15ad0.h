// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje15ad0, Obje15ad0::Functione15ad0, Calleee15b00, Obje15ad0::unk00, Obje15ad0::unk08, Obje15ad0::unk10, PtrAe15ad0, PtrAe15ad0::Vfunc00, PtrAe15ad0::Vfunc01, PtrAe15ad0::Vfunc02, PtrAe15ad0::Vfunc03, PtrAe15ad0::Vfunc04, PtrAe15ad0::Vfunc05, PtrAe15ad0::Vfunc06, PtrAe15ad0::Vfunc07, PtrAe15ad0::Vfunc08, PtrAe15ad0::Vfunc09, PtrAe15ad0::Vfunc0A, PtrAe15ad0::Vfunc0B, PtrAe15ad0::Vfunc0C, PtrAe15ad0::Vfunc0D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe15ad0;

struct PtrAe15ad0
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
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D

};

void Calleee15b00();  // callee at 0xe15b00, declared only

// A partial view of the class that owns the function.
class Obje15ad0
{
public:
    void Functione15ad0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAe15ad0* unk10;  // 10
};
