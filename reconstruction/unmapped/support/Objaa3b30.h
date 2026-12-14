// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3b30, Objaa3b30::Functionaa3b30, g_unkaa3b30_0, g_unkaa3b30_1, a_arg1, a_arg2, PtrAaa3b30, PtrAaa3b30::unk00, PtrAaa3b30::unk08, PtrAaa3b30::unk10, PtrAaa3b30::unk18, PtrAaa3b30::unk20, PtrAaa3b30::unk28, PtrAaa3b30::unk30, PtrAaa3b30::unk38, PtrAaa3b30::unk40, PtrAaa3b30::unk48, PtrAaa3b30::unk50, PtrBaa3b30, PtrBaa3b30::Vfunc00, PtrBaa3b30::Vfunc01, PtrBaa3b30::Vfunc02, PtrBaa3b30::Vfunc03, PtrBaa3b30::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3b30;
struct PtrBaa3b30;

struct PtrAaa3b30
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
    PtrBaa3b30* unk50;  // 50
};

struct PtrBaa3b30
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint64_t, std::uint32_t);  // 04

};

extern std::uint32_t g_unkaa3b30_0;

extern PtrAaa3b30* (*g_unkaa3b30_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3b30
{
public:
    void Functionaa3b30(std::uint64_t a_arg1, std::uint32_t a_arg2);
};
