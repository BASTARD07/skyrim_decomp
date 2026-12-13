// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc7e4d0, Objc7e4d0::Functionc7e4d0, g_unkc7e4d0_0, g_unkc7e4d0_1, Calleec7d920, a_arg1, a_arg2, a_arg3, PtrAc7e4d0, PtrAc7e4d0::unk00, PtrAc7e4d0::unk08, PtrAc7e4d0::unk10, PtrAc7e4d0::unk18, PtrAc7e4d0::unk20, PtrAc7e4d0::unk28, PtrAc7e4d0::unk30, PtrAc7e4d0::unk38, PtrAc7e4d0::unk40, PtrAc7e4d0::unk48, PtrAc7e4d0::unk50, PtrAc7e4d0::unk58, PtrBc7e4d0, PtrBc7e4d0::unk00, PtrBc7e4d0::unk08, PtrCc7e4d0, PtrCc7e4d0::Vfunc00, PtrCc7e4d0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc7e4d0;
struct PtrBc7e4d0;
struct PtrCc7e4d0;

struct PtrAc7e4d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    PtrCc7e4d0* unk58;  // 58
};

struct PtrBc7e4d0
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCc7e4d0
{
    virtual void Vfunc00();  // 00
    virtual PtrBc7e4d0* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkc7e4d0_0;

extern PtrAc7e4d0* (*g_unkc7e4d0_1)(std::uint32_t);
void Calleec7d920(PtrBc7e4d0*, std::uint64_t);  // callee at 0xc7d920, declared only

// A partial view of the class that owns the function.
class Objc7e4d0
{
public:
    void Functionc7e4d0(void* a_arg1, void* a_arg2, std::uint64_t a_arg3);
};
