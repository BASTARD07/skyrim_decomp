// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5b1f0, Objc5b1f0::Functionc5b1f0, Calleec5b3d0, a_arg1, Objc5b1f0::unk00, PtrAc5b1f0, PtrAc5b1f0::Vfunc00, PtrAc5b1f0::Vfunc01, PtrAc5b1f0::Vfunc02, PtrAc5b1f0::Vfunc03, PtrAc5b1f0::Vfunc04, PtrAc5b1f0::Vfunc05, PtrAc5b1f0::Vfunc06: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5b1f0;

struct PtrAc5b1f0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual std::uint64_t Vfunc06();  // 06

};

void Calleec5b3d0(std::uint64_t, std::uint64_t);  // callee at 0xc5b3d0, declared only

// A partial view of the class that owns the function.
class Objc5b1f0
{
public:
    std::uint64_t Functionc5b1f0(std::uint64_t a_arg1);

    PtrAc5b1f0* unk00;  // 00
};
