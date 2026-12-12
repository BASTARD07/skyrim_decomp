// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5b220, Objc5b220::Functionc5b220, Calleec5b100, a_arg1, a_arg2, Objc5b220::unk00, PtrAc5b220, PtrAc5b220::Vfunc00, PtrAc5b220::Vfunc01, PtrAc5b220::Vfunc02, PtrAc5b220::Vfunc03, PtrAc5b220::Vfunc04, PtrAc5b220::Vfunc05, PtrAc5b220::Vfunc06, PtrAc5b220::Vfunc07, PtrAc5b220::Vfunc08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5b220;

struct PtrAc5b220
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual std::uint64_t Vfunc08(std::uint64_t);  // 08

};

void Calleec5b100(std::uint64_t, std::uint64_t);  // callee at 0xc5b100, declared only

// A partial view of the class that owns the function.
class Objc5b220
{
public:
    std::uint64_t Functionc5b220(std::uint64_t a_arg1, std::uint64_t a_arg2);

    PtrAc5b220* unk00;  // 00
};
