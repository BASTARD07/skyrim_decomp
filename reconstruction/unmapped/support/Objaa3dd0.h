// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3dd0, Objaa3dd0::Functionaa3dd0, g_unkaa3dd0_0, g_unkaa3dd0_1, a_arg1, a_arg2, PtrAaa3dd0, PtrAaa3dd0::unk00, PtrAaa3dd0::unk08, PtrAaa3dd0::unk10, PtrAaa3dd0::unk18, PtrAaa3dd0::unk20, PtrAaa3dd0::unk28, PtrAaa3dd0::unk30, PtrAaa3dd0::unk38, PtrAaa3dd0::unk40, PtrAaa3dd0::unk48, PtrAaa3dd0::unk50, PtrAaa3dd0::unk58, PtrAaa3dd0::unk60, PtrBaa3dd0, PtrBaa3dd0::Vfunc00, PtrBaa3dd0::Vfunc01, PtrBaa3dd0::Vfunc02, PtrBaa3dd0::Vfunc03, PtrBaa3dd0::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3dd0;
struct PtrBaa3dd0;

struct PtrAaa3dd0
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
    std::uint64_t unk58;  // 58
    PtrBaa3dd0* unk60;  // 60
};

struct PtrBaa3dd0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint64_t, std::uint32_t);  // 04

};

extern std::uint32_t g_unkaa3dd0_0;

extern PtrAaa3dd0* (*g_unkaa3dd0_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3dd0
{
public:
    void Functionaa3dd0(std::uint64_t a_arg1, std::uint32_t a_arg2);
};
