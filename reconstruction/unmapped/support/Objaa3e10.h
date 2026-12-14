// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3e10, Objaa3e10::Functionaa3e10, g_unkaa3e10_0, g_unkaa3e10_1, a_arg1, PtrAaa3e10, PtrAaa3e10::unk00, PtrAaa3e10::unk08, PtrAaa3e10::unk10, PtrAaa3e10::unk18, PtrAaa3e10::unk20, PtrAaa3e10::unk28, PtrAaa3e10::unk30, PtrAaa3e10::unk38, PtrAaa3e10::unk40, PtrAaa3e10::unk48, PtrAaa3e10::unk50, PtrAaa3e10::unk58, PtrAaa3e10::unk60, PtrBaa3e10, PtrBaa3e10::Vfunc00, PtrBaa3e10::Vfunc01, PtrBaa3e10::Vfunc02, PtrBaa3e10::Vfunc03, PtrBaa3e10::Vfunc04, PtrBaa3e10::Vfunc05, PtrBaa3e10::Vfunc06, PtrBaa3e10::Vfunc07, PtrBaa3e10::Vfunc08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaa3e10;
struct PtrBaa3e10;

struct PtrAaa3e10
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
    PtrBaa3e10* unk60;  // 60
};

struct PtrBaa3e10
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

extern std::uint32_t g_unkaa3e10_0;

extern PtrAaa3e10* (*g_unkaa3e10_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objaa3e10
{
public:
    void Functionaa3e10(std::uint64_t a_arg1);
};
