// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb10d0, Objbb10d0::Functionbb10d0, g_unkbb10d0_0, g_unkbb10d0_1, Calleebb0690, a_arg1, PtrAbb10d0, PtrAbb10d0::unk00, PtrAbb10d0::unk08, PtrAbb10d0::unk10, PtrAbb10d0::unk18, PtrAbb10d0::unk20, PtrAbb10d0::unk28, PtrAbb10d0::unk30, PtrAbb10d0::unk38, PtrAbb10d0::unk40, PtrAbb10d0::unk48, PtrAbb10d0::unk50, PtrAbb10d0::unk58, PtrBbb10d0, PtrBbb10d0::unk00, PtrBbb10d0::unk08, PtrCbb10d0, PtrCbb10d0::Vfunc00, PtrCbb10d0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbb10d0;
struct PtrAbb10d0;
struct PtrBbb10d0;
struct PtrCbb10d0;

struct PtrAbb10d0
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
    PtrCbb10d0* unk58;  // 58
};

struct PtrBbb10d0
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCbb10d0
{
    virtual void Vfunc00();  // 00
    virtual PtrBbb10d0* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkbb10d0_0;

extern PtrAbb10d0* (*g_unkbb10d0_1)(std::uint32_t);
void Calleebb0690(PtrBbb10d0*, Objbb10d0*, std::uint64_t);  // callee at 0xbb0690, declared only

// A partial view of the class that owns the function.
class Objbb10d0
{
public:
    void Functionbb10d0(std::uint64_t a_arg1);
};
