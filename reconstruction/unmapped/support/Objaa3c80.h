// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3c80, Objaa3c80::Functionaa3c80, g_unkaa3c80_0, g_unkaa3c80_1, a_arg1, a_arg2, PtrAaa3c80, PtrAaa3c80::unk00, PtrAaa3c80::unk08, PtrAaa3c80::unk10, PtrAaa3c80::unk18, PtrAaa3c80::unk20, PtrAaa3c80::unk28, PtrAaa3c80::unk30, PtrAaa3c80::unk38, PtrAaa3c80::unk40, PtrAaa3c80::unk48, PtrAaa3c80::unk50, PtrAaa3c80::unk58, PtrBaa3c80, PtrBaa3c80::Vfunc00, PtrBaa3c80::Vfunc01, PtrBaa3c80::Vfunc02, PtrBaa3c80::Vfunc03, PtrBaa3c80::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3c80;
struct PtrBaa3c80;

struct PtrAaa3c80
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
    PtrBaa3c80* unk58;  // 58
};

struct PtrBaa3c80
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint64_t, std::uint32_t);  // 04

};

extern std::uint32_t g_unkaa3c80_0;

extern PtrAaa3c80* (*g_unkaa3c80_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3c80
{
public:
    void Functionaa3c80(std::uint64_t a_arg1, std::uint32_t a_arg2);
};
