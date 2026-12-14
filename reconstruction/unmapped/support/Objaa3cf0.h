// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3cf0, Objaa3cf0::Functionaa3cf0, g_unkaa3cf0_0, g_unkaa3cf0_1, a_arg1, a_arg2, PtrAaa3cf0, PtrAaa3cf0::unk00, PtrAaa3cf0::unk08, PtrAaa3cf0::unk10, PtrAaa3cf0::unk18, PtrAaa3cf0::unk20, PtrAaa3cf0::unk28, PtrAaa3cf0::unk30, PtrAaa3cf0::unk38, PtrAaa3cf0::unk40, PtrAaa3cf0::unk48, PtrAaa3cf0::unk50, PtrAaa3cf0::unk58, PtrBaa3cf0, PtrBaa3cf0::Vfunc00, PtrBaa3cf0::Vfunc01, PtrBaa3cf0::Vfunc02, PtrBaa3cf0::Vfunc03, PtrBaa3cf0::Vfunc04, PtrBaa3cf0::Vfunc05, PtrBaa3cf0::Vfunc06, PtrBaa3cf0::Vfunc07, PtrBaa3cf0::Vfunc08, PtrBaa3cf0::Vfunc09: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3cf0;
struct PtrBaa3cf0;

struct PtrAaa3cf0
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
    PtrBaa3cf0* unk58;  // 58
};

struct PtrBaa3cf0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09(std::uint64_t, std::uint32_t);  // 09

};

extern std::uint32_t g_unkaa3cf0_0;

extern PtrAaa3cf0* (*g_unkaa3cf0_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3cf0
{
public:
    void Functionaa3cf0(std::uint64_t a_arg1, std::uint32_t a_arg2);
};
