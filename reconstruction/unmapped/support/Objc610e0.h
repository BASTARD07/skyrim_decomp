// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc610e0, Objc610e0::Functionc610e0, Objc610e0::unk00, Objc610e0::unk08, Objc610e0::unk10, PtrAc610e0, PtrAc610e0::Vfunc00, PtrAc610e0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc610e0;

struct PtrAc610e0
{
    virtual void Vfunc00();  // 00
    virtual std::uint32_t Vfunc01();  // 01

};

// A partial view of the class that owns the function.
class Objc610e0
{
public:
    std::uint32_t Functionc610e0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAc610e0* unk10;  // 10
};
