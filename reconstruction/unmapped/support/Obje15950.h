// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje15950, Obje15950::Functione15950, Calleee15b00, a_arg1, Obje15950::unk00, Obje15950::unk08, Obje15950::unk10, PtrAe15950, PtrAe15950::Vfunc00, PtrAe15950::Vfunc01, PtrAe15950::Vfunc02, PtrAe15950::Vfunc03, PtrAe15950::Vfunc04, PtrAe15950::Vfunc05, PtrAe15950::Vfunc06, PtrAe15950::Vfunc07, PtrAe15950::Vfunc08, PtrAe15950::Vfunc09, PtrAe15950::Vfunc0A, PtrAe15950::Vfunc0B, PtrAe15950::Vfunc0C, PtrAe15950::Vfunc0D, PtrAe15950::Vfunc0E, PtrAe15950::Vfunc0F, PtrAe15950::Vfunc10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe15950;

struct PtrAe15950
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
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F();  // 0F
    virtual void Vfunc10(std::uint32_t);  // 10

};

void Calleee15b00();  // callee at 0xe15b00, declared only

// A partial view of the class that owns the function.
class Obje15950
{
public:
    void Functione15950(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAe15950* unk10;  // 10
};
