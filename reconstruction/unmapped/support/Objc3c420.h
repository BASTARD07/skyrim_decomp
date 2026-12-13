// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc3c420, Objc3c420::Functionc3c420, g_unkc3c420_0, a_arg1, Objc3c420::Vfunc00, Objc3c420::Vfunc01, Objc3c420::Vfunc02, Objc3c420::Vfunc03, Objc3c420::Vfunc04, Objc3c420::Vfunc05, Objc3c420::Vfunc06, Objc3c420::Vfunc07, PtrAc3c420, PtrAc3c420::Vfunc00, PtrAc3c420::Vfunc01, PtrAc3c420::Vfunc02, PtrAc3c420::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc3c420
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual std::uint64_t Vfunc03();  // 03

};

extern PtrAc3c420* g_unkc3c420_0;

// A partial view of the class that owns the function.
class Objc3c420
{
public:
    void Functionc3c420(std::uint64_t a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07(std::uint64_t, std::uint64_t);  // 07

};
