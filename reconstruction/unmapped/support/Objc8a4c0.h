// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc8a4c0, Objc8a4c0::Functionc8a4c0, Objc8a4c0::Vfunc00, Objc8a4c0::unk08, Objc8a4c0::unk10, Objc8a4c0::unk18, PtrAc8a4c0, PtrAc8a4c0::Vfunc00, PtrAc8a4c0::Vfunc01, PtrAc8a4c0::Vfunc02, PtrAc8a4c0::Vfunc03, PtrAc8a4c0::Vfunc04, PtrAc8a4c0::Vfunc05, PtrAc8a4c0::Vfunc06, PtrAc8a4c0::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc8a4c0;

struct PtrAc8a4c0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07

};

// A partial view of the class that owns the function.
class Objc8a4c0
{
public:
    void Functionc8a4c0();

    virtual void Vfunc00(std::uint32_t);  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrAc8a4c0* unk18;  // 18
};
