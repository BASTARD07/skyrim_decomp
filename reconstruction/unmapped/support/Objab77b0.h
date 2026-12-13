// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab77b0, Objab77b0::Objab77b0, g_unkab77b0_0, g_unkab77b0_1, Calleeaac940, a_arg1, a_arg2, a_arg3, Objab77b0::unk08, Objab77b0::unk0C, Objab77b0::unk10, Objab77b0::unk18, PtrAab77b0, PtrAab77b0::unk00, PtrAab77b0::unk08, PtrAab77b0::unk10, PtrAab77b0::unk18, PtrAab77b0::unk20, PtrAab77b0::unk28, PtrAab77b0::unk30, PtrAab77b0::unk38, PtrAab77b0::unk40, PtrAab77b0::unk48, PtrAab77b0::unk50, PtrAab77b0::unk58, PtrBab77b0, PtrBab77b0::unk00, PtrBab77b0::unk08, PtrCab77b0, PtrCab77b0::Vfunc00, PtrCab77b0::Vfunc01, Objab77b0::~Objab77b0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAab77b0;
struct PtrBab77b0;
struct PtrCab77b0;

struct PtrAab77b0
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
    PtrCab77b0* unk58;  // 58
};

struct PtrBab77b0
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCab77b0
{
    virtual void Vfunc00();  // 00
    virtual PtrBab77b0* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkab77b0_0;

extern PtrAab77b0* (*g_unkab77b0_1)(std::uint32_t);
std::uint64_t Calleeaac940(PtrBab77b0*, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0xaac940, declared only

// A partial view of the class that owns the constructor.
class Objab77b0
{
public:
    Objab77b0(std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint8_t a_arg3);
    virtual ~Objab77b0();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
};
