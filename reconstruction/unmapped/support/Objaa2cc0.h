// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa2cc0, Objaa2cc0::Functionaa2cc0, g_unkaa2cc0_0, g_unkaa2cc0_1, Calleeaa2d00, PtrAaa2cc0, PtrAaa2cc0::unk00, PtrAaa2cc0::unk08, PtrAaa2cc0::unk10, PtrAaa2cc0::unk18, PtrAaa2cc0::unk20, PtrAaa2cc0::unk28, PtrAaa2cc0::unk30, PtrAaa2cc0::unk38, PtrAaa2cc0::unk40, PtrAaa2cc0::unk48, PtrAaa2cc0::unk50, PtrAaa2cc0::unk58, PtrBaa2cc0, PtrBaa2cc0::unk00, PtrBaa2cc0::unk08, PtrCaa2cc0, PtrCaa2cc0::Vfunc00, PtrCaa2cc0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa2cc0;
struct PtrBaa2cc0;
struct PtrCaa2cc0;

struct PtrAaa2cc0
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
    PtrCaa2cc0* unk58;  // 58
};

struct PtrBaa2cc0
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCaa2cc0
{
    virtual void Vfunc00();  // 00
    virtual PtrBaa2cc0* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkaa2cc0_0;

extern PtrAaa2cc0* (*g_unkaa2cc0_1)(std::uint32_t);
void Calleeaa2d00(PtrBaa2cc0*);  // callee at 0xaa2d00, declared only

// A partial view of the class that owns the function.
class Objaa2cc0
{
public:
    void Functionaa2cc0();
};
