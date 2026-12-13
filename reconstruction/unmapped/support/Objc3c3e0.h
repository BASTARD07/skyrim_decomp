// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc3c3e0, Objc3c3e0::Functionc3c3e0, g_unkc3c3e0_0, a_arg1, Objc3c3e0::Vfunc00, Objc3c3e0::Vfunc01, Objc3c3e0::Vfunc02, Objc3c3e0::Vfunc03, Objc3c3e0::Vfunc04, Objc3c3e0::Vfunc05, Objc3c3e0::Vfunc06, Objc3c3e0::Vfunc07, Objc3c3e0::Vfunc08, PtrAc3c3e0, PtrAc3c3e0::Vfunc00, PtrAc3c3e0::Vfunc01, PtrAc3c3e0::Vfunc02, PtrAc3c3e0::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc3c3e0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual std::uint64_t Vfunc03();  // 03

};

extern PtrAc3c3e0* g_unkc3c3e0_0;

// A partial view of the class that owns the function.
class Objc3c3e0
{
public:
    void Functionc3c3e0(std::uint64_t a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08(std::uint64_t, std::uint64_t);  // 08

};
