// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc644a0, Objc644a0::Functionc644a0, g_unkc644a0_0, g_unkc644a0_1, Calleec64670, Calleec5a8f0, a_arg1, a_arg2, PtrAc644a0, PtrAc644a0::unk00, PtrAc644a0::unk08, PtrAc644a0::unk10, PtrAc644a0::unk18, PtrAc644a0::unk20, PtrAc644a0::unk28, PtrAc644a0::unk30, PtrAc644a0::unk38, PtrAc644a0::unk40, PtrAc644a0::unk48, PtrAc644a0::unk50, PtrAc644a0::unk58, PtrBc644a0, PtrBc644a0::unk00, PtrBc644a0::unk08, PtrCc644a0, PtrCc644a0::Vfunc00, PtrCc644a0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc644a0;
struct PtrAc644a0;
struct PtrBc644a0;
struct PtrCc644a0;

struct PtrAc644a0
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
    PtrCc644a0* unk58;  // 58
};

struct PtrBc644a0
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCc644a0
{
    virtual void Vfunc00();  // 00
    virtual PtrBc644a0* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkc644a0_0;

extern PtrAc644a0* (*g_unkc644a0_1)(std::uint32_t);
std::uint64_t Calleec64670(PtrBc644a0*, std::uint64_t, Objc644a0*);  // callee at 0xc64670, declared only
void Calleec5a8f0(std::uint64_t, std::uint64_t);  // callee at 0xc5a8f0, declared only

// A partial view of the class that owns the function.
class Objc644a0
{
public:
    std::uint64_t Functionc644a0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
