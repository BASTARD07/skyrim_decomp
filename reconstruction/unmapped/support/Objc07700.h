// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc07700, Objc07700::Functionc07700, g_unkc07700_0, g_unkc07700_1, Calleec07770, a_arg1, a_arg2, PtrAc07700, PtrAc07700::unk00, PtrAc07700::unk08, PtrAc07700::unk10, PtrAc07700::unk18, PtrAc07700::unk20, PtrAc07700::unk28, PtrAc07700::unk30, PtrAc07700::unk38, PtrAc07700::unk40, PtrAc07700::unk48, PtrAc07700::unk50, PtrAc07700::unk58, PtrBc07700, PtrBc07700::unk00, PtrBc07700::unk08, PtrCc07700, PtrCc07700::Vfunc00, PtrCc07700::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc07700;
struct PtrAc07700;
struct PtrBc07700;
struct PtrCc07700;

struct PtrAc07700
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
    PtrCc07700* unk58;  // 58
};

struct PtrBc07700
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCc07700
{
    virtual void Vfunc00();  // 00
    virtual PtrBc07700* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkc07700_0;

extern PtrAc07700* (*g_unkc07700_1)(std::uint32_t);
void Calleec07770(PtrBc07700*, Objc07700*, std::uint64_t, std::uint32_t);  // callee at 0xc07770, declared only

// A partial view of the class that owns the function.
class Objc07700
{
public:
    void Functionc07700(std::uint64_t a_arg1, std::uint32_t a_arg2);
};
