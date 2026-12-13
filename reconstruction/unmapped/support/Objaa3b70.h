// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3b70, Objaa3b70::Functionaa3b70, g_unkaa3b70_0, g_unkaa3b70_1, a_arg1, PtrAaa3b70, PtrAaa3b70::unk00, PtrAaa3b70::unk08, PtrAaa3b70::unk10, PtrAaa3b70::unk18, PtrAaa3b70::unk20, PtrAaa3b70::unk28, PtrAaa3b70::unk30, PtrAaa3b70::unk38, PtrAaa3b70::unk40, PtrAaa3b70::unk48, PtrAaa3b70::unk50, PtrBaa3b70, PtrBaa3b70::Vfunc00, PtrBaa3b70::Vfunc01, PtrBaa3b70::Vfunc02, PtrBaa3b70::Vfunc03, PtrBaa3b70::Vfunc04, PtrBaa3b70::Vfunc05, PtrBaa3b70::Vfunc06, PtrBaa3b70::Vfunc07, PtrBaa3b70::Vfunc08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3b70;
struct PtrBaa3b70;

struct PtrAaa3b70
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
    PtrBaa3b70* unk50;  // 50
};

struct PtrBaa3b70
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08(std::uint64_t);  // 08

};

extern std::uint32_t g_unkaa3b70_0;

extern PtrAaa3b70* (*g_unkaa3b70_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3b70
{
public:
    void Functionaa3b70(std::uint64_t a_arg1);
};
