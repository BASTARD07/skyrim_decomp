// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc65ca0, Objc65ca0::Functionc65ca0, g_unkc65ca0_0, Calleec65cd0, PtrAc65ca0, PtrAc65ca0::Vfunc00, PtrAc65ca0::Vfunc01, PtrAc65ca0::Vfunc02, PtrAc65ca0::Vfunc03, PtrAc65ca0::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc65ca0;

struct PtrAc65ca0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04();  // 04

};

extern PtrAc65ca0* g_unkc65ca0_0;

void Calleec65cd0(Objc65ca0*, std::uint64_t);  // callee at 0xc65cd0, declared only

// A partial view of the class that owns the function.
class Objc65ca0
{
public:
    void Functionc65ca0();
};
