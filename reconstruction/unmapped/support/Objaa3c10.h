// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3c10, Objaa3c10::Functionaa3c10, g_unkaa3c10_0, g_unkaa3c10_1, a_arg1, a_arg2, PtrAaa3c10, PtrAaa3c10::unk00, PtrAaa3c10::unk08, PtrAaa3c10::unk10, PtrAaa3c10::unk18, PtrAaa3c10::unk20, PtrAaa3c10::unk28, PtrAaa3c10::unk30, PtrAaa3c10::unk38, PtrAaa3c10::unk40, PtrAaa3c10::unk48, PtrAaa3c10::unk50, PtrAaa3c10::unk58, PtrBaa3c10, PtrBaa3c10::Vfunc00, PtrBaa3c10::Vfunc01, PtrBaa3c10::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3c10;
struct PtrBaa3c10;

struct PtrAaa3c10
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
    PtrBaa3c10* unk58;  // 58
};

struct PtrBaa3c10
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(std::uint64_t, std::uint32_t);  // 02

};

extern std::uint32_t g_unkaa3c10_0;

extern PtrAaa3c10* (*g_unkaa3c10_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3c10
{
public:
    void Functionaa3c10(std::uint64_t a_arg1, std::uint32_t a_arg2);
};
