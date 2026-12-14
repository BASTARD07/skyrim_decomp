// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeaca60, Objeaca60::Functioneaca60, g_unkeaca60_0, PtrAeaca60, PtrAeaca60::unk00, PtrBeaca60, PtrBeaca60::Vfunc00, PtrBeaca60::Vfunc01, PtrBeaca60::Vfunc02, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objeaca60;
struct PtrAeaca60;
struct PtrBeaca60;

struct PtrAeaca60
{
    PtrBeaca60* unk00;  // 00
};

struct PtrBeaca60
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Objeaca60*, std::uint32_t, std::uint64_t);  // 02

};

extern PtrAeaca60* g_unkeaca60_0;

// A partial view of the class that owns the function.
class Objeaca60
{
public:
    static void Functioneaca60(Objeaca60* a_arg0);
};
