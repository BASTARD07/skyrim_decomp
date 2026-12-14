// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3ac0, Objaa3ac0::Functionaa3ac0, g_unkaa3ac0_0, g_unkaa3ac0_1, a_arg1, a_arg2, PtrAaa3ac0, PtrAaa3ac0::unk00, PtrAaa3ac0::unk08, PtrAaa3ac0::unk10, PtrAaa3ac0::unk18, PtrAaa3ac0::unk20, PtrAaa3ac0::unk28, PtrAaa3ac0::unk30, PtrAaa3ac0::unk38, PtrAaa3ac0::unk40, PtrAaa3ac0::unk48, PtrAaa3ac0::unk50, PtrBaa3ac0, PtrBaa3ac0::Vfunc00, PtrBaa3ac0::Vfunc01, PtrBaa3ac0::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3ac0;
struct PtrBaa3ac0;

struct PtrAaa3ac0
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
    PtrBaa3ac0* unk50;  // 50
};

struct PtrBaa3ac0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(std::uint64_t, std::uint32_t);  // 02

};

extern std::uint32_t g_unkaa3ac0_0;

extern PtrAaa3ac0* (*g_unkaa3ac0_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3ac0
{
public:
    void Functionaa3ac0(std::uint64_t a_arg1, std::uint32_t a_arg2);
};
