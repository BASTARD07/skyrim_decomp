// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc59d60, Objc59d60::Objc59d60, g_unkc59d60_0, Objc59d60::unk08, Objc59d60::unk0C, Objc59d60::unk10, PtrAc59d60, PtrAc59d60::Vfunc00, PtrAc59d60::Vfunc01, PtrAc59d60::Vfunc02, PtrAc59d60::Vfunc03, Objc59d60::~Objc59d60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc59d60
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual std::uint64_t Vfunc03();  // 03

};

extern PtrAc59d60* g_unkc59d60_0;

// A partial view of the class that owns the constructor.
class Objc59d60
{
public:
    Objc59d60();
    virtual ~Objc59d60();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
