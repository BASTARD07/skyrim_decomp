// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje9c120, Obje9c120::Functione9c120, Obje9c120::unk00, Obje9c120::unk08, Obje9c120::unk10, PtrAe9c120, PtrAe9c120::Vfunc00, PtrAe9c120::Vfunc01, PtrAe9c120::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe9c120;

struct PtrAe9c120
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual std::uint8_t Vfunc02();  // 02

};

// A partial view of the class that owns the function.
class Obje9c120
{
public:
    bool Functione9c120();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAe9c120* unk10;  // 10
};
