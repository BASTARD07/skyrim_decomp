// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3be0, Objaa3be0::Functionaa3be0, g_unkaa3be0_0, g_unkaa3be0_1, a_arg1, PtrAaa3be0, PtrAaa3be0::unk00, PtrAaa3be0::unk08, PtrAaa3be0::unk10, PtrAaa3be0::unk18, PtrAaa3be0::unk20, PtrAaa3be0::unk28, PtrAaa3be0::unk30, PtrAaa3be0::unk38, PtrAaa3be0::unk40, PtrAaa3be0::unk48, PtrAaa3be0::unk50, PtrAaa3be0::unk58, PtrBaa3be0, PtrBaa3be0::Vfunc00, PtrBaa3be0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3be0;
struct PtrBaa3be0;

struct PtrAaa3be0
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
    PtrBaa3be0* unk58;  // 58
};

struct PtrBaa3be0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkaa3be0_0;

extern PtrAaa3be0* (*g_unkaa3be0_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3be0
{
public:
    void Functionaa3be0(std::uint32_t a_arg1);
};
