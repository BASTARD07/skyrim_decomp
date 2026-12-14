// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc3c4f0, Objc3c4f0::Functionc3c4f0, g_unkc3c4f0_0, a_arg1, a_arg2, Objc3c4f0::Vfunc00, Objc3c4f0::Vfunc01, Objc3c4f0::Vfunc02, Objc3c4f0::Vfunc03, PtrAc3c4f0, PtrAc3c4f0::Vfunc00, PtrAc3c4f0::Vfunc01, PtrAc3c4f0::Vfunc02, PtrAc3c4f0::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc3c4f0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual std::uint64_t Vfunc03();  // 03

};

extern PtrAc3c4f0* g_unkc3c4f0_0;

// A partial view of the class that owns the function.
class Objc3c4f0
{
public:
    void Functionc3c4f0(std::uint64_t a_arg1, std::uint64_t a_arg2);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(std::uint64_t, std::uint64_t, std::uint64_t);  // 03

};
