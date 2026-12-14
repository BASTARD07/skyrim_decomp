// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3c50, Objaa3c50::Functionaa3c50, g_unkaa3c50_0, g_unkaa3c50_1, a_arg1, PtrAaa3c50, PtrAaa3c50::unk00, PtrAaa3c50::unk08, PtrAaa3c50::unk10, PtrAaa3c50::unk18, PtrAaa3c50::unk20, PtrAaa3c50::unk28, PtrAaa3c50::unk30, PtrAaa3c50::unk38, PtrAaa3c50::unk40, PtrAaa3c50::unk48, PtrAaa3c50::unk50, PtrAaa3c50::unk58, PtrBaa3c50, PtrBaa3c50::Vfunc00, PtrBaa3c50::Vfunc01, PtrBaa3c50::Vfunc02, PtrBaa3c50::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3c50;
struct PtrBaa3c50;

struct PtrAaa3c50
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
    PtrBaa3c50* unk58;  // 58
};

struct PtrBaa3c50
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(std::uint64_t);  // 03

};

extern std::uint32_t g_unkaa3c50_0;

extern PtrAaa3c50* (*g_unkaa3c50_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3c50
{
public:
    void Functionaa3c50(std::uint64_t a_arg1);
};
