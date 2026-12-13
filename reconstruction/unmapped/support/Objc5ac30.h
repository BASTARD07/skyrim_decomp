// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5ac30, Objc5ac30::Functionc5ac30, Calleec5b100, a_arg1, Objc5ac30::unk00, Objc5ac30::unk08, PtrAc5ac30, PtrAc5ac30::Vfunc00, PtrAc5ac30::Vfunc01, PtrAc5ac30::Vfunc02, PtrAc5ac30::Vfunc03, PtrAc5ac30::Vfunc04, PtrAc5ac30::Vfunc05, PtrAc5ac30::Vfunc06, PtrAc5ac30::Vfunc07, PtrAc5ac30::Vfunc08, PtrAc5ac30::Vfunc09, PtrAc5ac30::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5ac30;

struct PtrAc5ac30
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
    virtual std::uint64_t Vfunc0A(void*);  // 0A

};

void Calleec5b100(std::uint64_t, std::uint64_t);  // callee at 0xc5b100, declared only

// A partial view of the class that owns the function.
class Objc5ac30
{
public:
    std::uint64_t Functionc5ac30(std::uint64_t a_arg1);

    PtrAc5ac30* unk00;  // 00
    void* unk08;  // 08
};
