// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5a060, Objc5a060::Functionc5a060, a_arg1, Objc5a060::unk00, Objc5a060::unk08, Objc5a060::unk10, PtrAc5a060, PtrAc5a060::Vfunc00, PtrAc5a060::Vfunc01, PtrAc5a060::Vfunc02, PtrAc5a060::Vfunc03, PtrAc5a060::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5a060;

struct PtrAc5a060
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint64_t, std::uint32_t);  // 04

};

// A partial view of the class that owns the function.
class Objc5a060
{
public:
    Objc5a060& Functionc5a060(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAc5a060* unk10;  // 10
};
