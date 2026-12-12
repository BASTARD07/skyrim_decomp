// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5ac60, Objc5ac60::Functionc5ac60, Calleec5a8f0, a_arg1, Objc5ac60::unk00, Objc5ac60::unk08, PtrAc5ac60, PtrAc5ac60::Vfunc00, PtrAc5ac60::Vfunc01, PtrAc5ac60::Vfunc02, PtrAc5ac60::Vfunc03, PtrAc5ac60::Vfunc04, PtrAc5ac60::Vfunc05, PtrAc5ac60::Vfunc06, PtrAc5ac60::Vfunc07, PtrAc5ac60::Vfunc08, PtrAc5ac60::Vfunc09, PtrAc5ac60::Vfunc0A, PtrAc5ac60::Vfunc0B, PtrAc5ac60::Vfunc0C, PtrAc5ac60::Vfunc0D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5ac60;

struct PtrAc5ac60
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
    virtual std::uint64_t Vfunc0D(void*);  // 0D

};

void Calleec5a8f0(std::uint64_t, std::uint64_t);  // callee at 0xc5a8f0, declared only

// A partial view of the class that owns the function.
class Objc5ac60
{
public:
    std::uint64_t Functionc5ac60(std::uint64_t a_arg1);

    PtrAc5ac60* unk00;  // 00
    void* unk08;  // 08
};
