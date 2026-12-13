// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc61150, Objc61150::Functionc61150, Objc61150::unk00, Objc61150::unk08, Objc61150::unk10, PtrAc61150, PtrAc61150::Vfunc00, PtrAc61150::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc61150;

struct PtrAc61150
{
    virtual void Vfunc00();  // 00
    virtual std::uint32_t Vfunc01();  // 01

};

// A partial view of the class that owns the function.
class Objc61150
{
public:
    std::uint32_t Functionc61150();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAc61150* unk10;  // 10
};
