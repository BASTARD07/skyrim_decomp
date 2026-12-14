// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objecf760, Objecf760::Functionecf760, g_unkecf760_0, PtrAecf760, PtrAecf760::Vfunc00, PtrAecf760::Vfunc01, PtrAecf760::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAecf760
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(std::uint32_t);  // 01

    std::uint8_t unk08;  // 08
};

extern PtrAecf760* g_unkecf760_0;

// A partial view of the class that owns the function.
class Objecf760
{
public:
    void Functionecf760();
};
