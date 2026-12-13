// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcc04f0, Objcc04f0::Objcc04f0, g_unkcc04f0_0, g_unkcc04f0_1, Calleecba4d0, a_arg1, a_arg2, a_arg3, Objcc04f0::unk08, Objcc04f0::unk0C, Objcc04f0::unk10, Objcc04f0::unk18, PtrAcc04f0, PtrAcc04f0::unk00, PtrAcc04f0::unk08, PtrAcc04f0::unk10, PtrAcc04f0::unk18, PtrAcc04f0::unk20, PtrAcc04f0::unk28, PtrAcc04f0::unk30, PtrAcc04f0::unk38, PtrAcc04f0::unk40, PtrAcc04f0::unk48, PtrAcc04f0::unk50, PtrAcc04f0::unk58, PtrBcc04f0, PtrBcc04f0::unk00, PtrBcc04f0::unk08, PtrCcc04f0, PtrCcc04f0::Vfunc00, PtrCcc04f0::Vfunc01, Objcc04f0::~Objcc04f0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAcc04f0;
struct PtrBcc04f0;
struct PtrCcc04f0;

struct PtrAcc04f0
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
    PtrCcc04f0* unk58;  // 58
};

struct PtrBcc04f0
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCcc04f0
{
    virtual void Vfunc00();  // 00
    virtual PtrBcc04f0* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkcc04f0_0;

extern PtrAcc04f0* (*g_unkcc04f0_1)(std::uint32_t);
std::uint64_t Calleecba4d0(PtrBcc04f0*, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0xcba4d0, declared only

// A partial view of the class that owns the constructor.
class Objcc04f0
{
public:
    Objcc04f0(std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint8_t a_arg3);
    virtual ~Objcc04f0();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
};
