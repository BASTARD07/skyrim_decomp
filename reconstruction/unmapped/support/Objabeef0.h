// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabeef0, Objabeef0::Functionabeef0, g_unkabeef0_0, Objabeef0::unk00, Objabeef0::unk08, Objabeef0::unk0C, PtrAabeef0, PtrAabeef0::Vfunc00, PtrAabeef0::Vfunc01, PtrAabeef0::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAabeef0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::uint32_t);  // 02

};

extern PtrAabeef0* g_unkabeef0_0;

// A partial view of the class that owns the function.
class Objabeef0
{
public:
    void Functionabeef0();

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
