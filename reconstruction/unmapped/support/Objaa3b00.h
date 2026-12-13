// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3b00, Objaa3b00::Functionaa3b00, g_unkaa3b00_0, g_unkaa3b00_1, a_arg1, PtrAaa3b00, PtrAaa3b00::unk00, PtrAaa3b00::unk08, PtrAaa3b00::unk10, PtrAaa3b00::unk18, PtrAaa3b00::unk20, PtrAaa3b00::unk28, PtrAaa3b00::unk30, PtrAaa3b00::unk38, PtrAaa3b00::unk40, PtrAaa3b00::unk48, PtrAaa3b00::unk50, PtrBaa3b00, PtrBaa3b00::Vfunc00, PtrBaa3b00::Vfunc01, PtrBaa3b00::Vfunc02, PtrBaa3b00::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3b00;
struct PtrBaa3b00;

struct PtrAaa3b00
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
    PtrBaa3b00* unk50;  // 50
};

struct PtrBaa3b00
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(std::uint64_t);  // 03

};

extern std::uint32_t g_unkaa3b00_0;

extern PtrAaa3b00* (*g_unkaa3b00_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3b00
{
public:
    void Functionaa3b00(std::uint64_t a_arg1);
};
