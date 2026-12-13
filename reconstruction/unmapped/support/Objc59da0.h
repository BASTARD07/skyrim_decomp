// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc59da0, Objc59da0::Objc59da0, g_unkc59da0_0, g_unkc59da0_1, Calleecba4d0, a_arg1, a_arg2, Objc59da0::unk08, Objc59da0::unk0C, Objc59da0::unk10, PtrAc59da0, PtrAc59da0::unk00, PtrAc59da0::unk08, PtrAc59da0::unk10, PtrAc59da0::unk18, PtrAc59da0::unk20, PtrAc59da0::unk28, PtrAc59da0::unk30, PtrAc59da0::unk38, PtrAc59da0::unk40, PtrAc59da0::unk48, PtrAc59da0::unk50, PtrAc59da0::unk58, PtrBc59da0, PtrBc59da0::unk00, PtrBc59da0::unk08, PtrCc59da0, PtrCc59da0::Vfunc00, PtrCc59da0::Vfunc01, Objc59da0::~Objc59da0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc59da0;
struct PtrBc59da0;
struct PtrCc59da0;

struct PtrAc59da0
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
    PtrCc59da0* unk58;  // 58
};

struct PtrBc59da0
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCc59da0
{
    virtual void Vfunc00();  // 00
    virtual PtrBc59da0* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkc59da0_0;

extern PtrAc59da0* (*g_unkc59da0_1)(std::uint32_t);
std::uint64_t Calleecba4d0(PtrBc59da0*, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0xcba4d0, declared only

// A partial view of the class that owns the constructor.
class Objc59da0
{
public:
    Objc59da0(std::uint64_t a_arg1, std::uint32_t a_arg2);
    virtual ~Objc59da0();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
