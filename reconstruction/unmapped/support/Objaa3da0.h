// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3da0, Objaa3da0::Functionaa3da0, g_unkaa3da0_0, g_unkaa3da0_1, a_arg1, PtrAaa3da0, PtrAaa3da0::unk00, PtrAaa3da0::unk08, PtrAaa3da0::unk10, PtrAaa3da0::unk18, PtrAaa3da0::unk20, PtrAaa3da0::unk28, PtrAaa3da0::unk30, PtrAaa3da0::unk38, PtrAaa3da0::unk40, PtrAaa3da0::unk48, PtrAaa3da0::unk50, PtrAaa3da0::unk58, PtrAaa3da0::unk60, PtrBaa3da0, PtrBaa3da0::Vfunc00, PtrBaa3da0::Vfunc01, PtrBaa3da0::Vfunc02, PtrBaa3da0::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3da0;
struct PtrBaa3da0;

struct PtrAaa3da0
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
    PtrBaa3da0* unk60;  // 60
};

struct PtrBaa3da0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(std::uint64_t);  // 03

};

extern std::uint32_t g_unkaa3da0_0;

extern PtrAaa3da0* (*g_unkaa3da0_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3da0
{
public:
    void Functionaa3da0(std::uint64_t a_arg1);
};
