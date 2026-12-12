// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabeea0, Objabeea0::Functionabeea0, g_unkabeea0_0, Calleeaa5f90, Objabeea0::unk00, Objabeea0::unk08, Objabeea0::unk0C, PtrAabeea0, PtrAabeea0::Vfunc00, PtrAabeea0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAabeea0
{
    virtual void Vfunc00();  // 00
    virtual std::uint64_t Vfunc01(std::uint32_t);  // 01

};

extern PtrAabeea0* g_unkabeea0_0;

void Calleeaa5f90(std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0xaa5f90, declared only

// A partial view of the class that owns the function.
class Objabeea0
{
public:
    Objabeea0& Functionabeea0();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
