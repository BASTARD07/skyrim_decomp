// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3e40, Objaa3e40::Functionaa3e40, g_unkaa3e40_0, g_unkaa3e40_1, a_arg1, a_arg2, PtrAaa3e40, PtrAaa3e40::unk00, PtrAaa3e40::unk08, PtrAaa3e40::unk10, PtrAaa3e40::unk18, PtrAaa3e40::unk20, PtrAaa3e40::unk28, PtrAaa3e40::unk30, PtrAaa3e40::unk38, PtrAaa3e40::unk40, PtrAaa3e40::unk48, PtrAaa3e40::unk50, PtrAaa3e40::unk58, PtrAaa3e40::unk60, PtrBaa3e40, PtrBaa3e40::Vfunc00, PtrBaa3e40::Vfunc01, PtrBaa3e40::Vfunc02, PtrBaa3e40::Vfunc03, PtrBaa3e40::Vfunc04, PtrBaa3e40::Vfunc05, PtrBaa3e40::Vfunc06, PtrBaa3e40::Vfunc07, PtrBaa3e40::Vfunc08, PtrBaa3e40::Vfunc09: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3e40;
struct PtrBaa3e40;

struct PtrAaa3e40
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
    PtrBaa3e40* unk60;  // 60
};

struct PtrBaa3e40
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

extern std::uint32_t g_unkaa3e40_0;

extern PtrAaa3e40* (*g_unkaa3e40_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3e40
{
public:
    void Functionaa3e40(std::uint64_t a_arg1, std::uint32_t a_arg2);
};
