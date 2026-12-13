// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5b050, Objc5b050::Functionc5b050, Calleec5b100, a_arg1, Objc5b050::unk00, Objc5b050::unk08, PtrAc5b050, PtrAc5b050::Vfunc00, PtrAc5b050::Vfunc01, PtrAc5b050::Vfunc02, PtrAc5b050::Vfunc03, PtrAc5b050::Vfunc04, PtrAc5b050::Vfunc05, PtrAc5b050::Vfunc06, PtrAc5b050::Vfunc07, PtrAc5b050::Vfunc08, PtrAc5b050::Vfunc09, PtrAc5b050::Vfunc0A, PtrAc5b050::Vfunc0B, PtrAc5b050::Vfunc0C, PtrAc5b050::Vfunc0D, PtrAc5b050::Vfunc0E, PtrAc5b050::Vfunc0F, PtrAc5b050::Vfunc10, PtrAc5b050::Vfunc11, PtrAc5b050::Vfunc12, PtrAc5b050::Vfunc13, PtrAc5b050::Vfunc14, PtrAc5b050::Vfunc15, PtrAc5b050::Vfunc16, PtrAc5b050::Vfunc17: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5b050;

struct PtrAc5b050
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
    virtual void Vfunc10();  // 10
    virtual void Vfunc11();  // 11
    virtual void Vfunc12();  // 12
    virtual void Vfunc13();  // 13
    virtual void Vfunc14();  // 14
    virtual void Vfunc15();  // 15
    virtual void Vfunc16();  // 16
    virtual std::uint64_t Vfunc17(std::uint32_t);  // 17

};

void Calleec5b100(std::uint64_t, std::uint64_t);  // callee at 0xc5b100, declared only

// A partial view of the class that owns the function.
class Objc5b050
{
public:
    std::uint64_t Functionc5b050(std::uint64_t a_arg1);

    PtrAc5b050* unk00;  // 00
    std::uint32_t unk08;  // 08
};
