// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcc04b0, Objcc04b0::Objcc04b0, g_unkcc04b0_0, a_arg1, a_arg2, Objcc04b0::unk08, Objcc04b0::unk0C, Objcc04b0::unk10, Objcc04b0::unk18, PtrAcc04b0, PtrAcc04b0::Vfunc00, PtrAcc04b0::Vfunc01, PtrAcc04b0::Vfunc02, PtrAcc04b0::Vfunc03, Objcc04b0::~Objcc04b0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAcc04b0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual std::uint64_t Vfunc03();  // 03

};

extern PtrAcc04b0* g_unkcc04b0_0;

// A partial view of the class that owns the constructor.
class Objcc04b0
{
public:
    Objcc04b0(void* a_arg1, std::uint8_t a_arg2);
    virtual ~Objcc04b0();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
};
