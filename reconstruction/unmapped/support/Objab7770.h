// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab7770, Objab7770::Objab7770, g_unkab7770_0, a_arg1, a_arg2, Objab7770::unk08, Objab7770::unk0C, Objab7770::unk10, Objab7770::unk18, PtrAab7770, PtrAab7770::Vfunc00, PtrAab7770::Vfunc01, PtrAab7770::Vfunc02, PtrAab7770::Vfunc03, PtrAab7770::Vfunc04, Objab7770::~Objab7770: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAab7770
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04();  // 04

};

extern PtrAab7770* g_unkab7770_0;

// A partial view of the class that owns the constructor.
class Objab7770
{
public:
    Objab7770(void* a_arg1, std::uint8_t a_arg2);
    virtual ~Objab7770();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
};
