// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5ae00, Objc5ae00::Functionc5ae00, Calleec5b3d0, a_arg1, Objc5ae00::unk00, PtrAc5ae00, PtrAc5ae00::Vfunc00, PtrAc5ae00::Vfunc01, PtrAc5ae00::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5ae00;

struct PtrAc5ae00
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual std::uint64_t Vfunc02();  // 02

};

void Calleec5b3d0(std::uint64_t, std::uint64_t);  // callee at 0xc5b3d0, declared only

// A partial view of the class that owns the function.
class Objc5ae00
{
public:
    std::uint64_t Functionc5ae00(std::uint64_t a_arg1);

    PtrAc5ae00* unk00;  // 00
};
