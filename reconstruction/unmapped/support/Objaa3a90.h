// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3a90, Objaa3a90::Functionaa3a90, g_unkaa3a90_0, g_unkaa3a90_1, a_arg1, PtrAaa3a90, PtrAaa3a90::unk00, PtrAaa3a90::unk08, PtrAaa3a90::unk10, PtrAaa3a90::unk18, PtrAaa3a90::unk20, PtrAaa3a90::unk28, PtrAaa3a90::unk30, PtrAaa3a90::unk38, PtrAaa3a90::unk40, PtrAaa3a90::unk48, PtrAaa3a90::unk50, PtrBaa3a90, PtrBaa3a90::Vfunc00, PtrBaa3a90::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3a90;
struct PtrBaa3a90;

struct PtrAaa3a90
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
    PtrBaa3a90* unk50;  // 50
};

struct PtrBaa3a90
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkaa3a90_0;

extern PtrAaa3a90* (*g_unkaa3a90_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3a90
{
public:
    void Functionaa3a90(std::uint32_t a_arg1);
};
