// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaaece0, Objaaece0::Objaaece0, g_unkaaece0_0, Objaaece0::unk08, Objaaece0::unk0C, Objaaece0::unk10, PtrAaaece0, PtrAaaece0::Vfunc00, PtrAaaece0::Vfunc01, PtrAaaece0::Vfunc02, PtrAaaece0::Vfunc03, PtrAaaece0::Vfunc04, Objaaece0::~Objaaece0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaaece0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04();  // 04

};

extern PtrAaaece0* g_unkaaece0_0;

// A partial view of the class that owns the constructor.
class Objaaece0
{
public:
    Objaaece0();
    virtual ~Objaaece0();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
