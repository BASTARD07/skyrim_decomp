// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje15c30, Obje15c30::Functione15c30, Obje15c30::unk00, Obje15c30::unk08, Obje15c30::unk10, PtrAe15c30, PtrAe15c30::Vfunc00, PtrAe15c30::Vfunc01, PtrAe15c30::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe15c30;

struct PtrAe15c30
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual std::uint8_t Vfunc02();  // 02

};

// A partial view of the class that owns the function.
class Obje15c30
{
public:
    bool Functione15c30();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAe15c30* unk10;  // 10
};
