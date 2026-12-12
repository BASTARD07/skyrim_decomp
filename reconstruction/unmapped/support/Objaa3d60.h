// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3d60, Objaa3d60::Functionaa3d60, g_unkaa3d60_0, g_unkaa3d60_1, a_arg1, a_arg2, PtrAaa3d60, PtrAaa3d60::unk00, PtrAaa3d60::unk08, PtrAaa3d60::unk10, PtrAaa3d60::unk18, PtrAaa3d60::unk20, PtrAaa3d60::unk28, PtrAaa3d60::unk30, PtrAaa3d60::unk38, PtrAaa3d60::unk40, PtrAaa3d60::unk48, PtrAaa3d60::unk50, PtrAaa3d60::unk58, PtrAaa3d60::unk60, PtrBaa3d60, PtrBaa3d60::Vfunc00, PtrBaa3d60::Vfunc01, PtrBaa3d60::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3d60;
struct PtrBaa3d60;

struct PtrAaa3d60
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
    PtrBaa3d60* unk60;  // 60
};

struct PtrBaa3d60
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(std::uint64_t, std::uint32_t);  // 02

};

extern std::uint32_t g_unkaa3d60_0;

extern PtrAaa3d60* (*g_unkaa3d60_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3d60
{
public:
    void Functionaa3d60(std::uint64_t a_arg1, std::uint32_t a_arg2);
};
