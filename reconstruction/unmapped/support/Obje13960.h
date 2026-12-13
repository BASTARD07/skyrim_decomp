// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje13960, Obje13960::Functione13960, g_unke13960_0, Calleed6eb10, Obje13960::unk00, PtrAe13960, PtrAe13960::unk00, PtrAe13960::unk08, PtrAe13960::unk10, PtrAe13960::unk18, PtrAe13960::unk20, PtrAe13960::unk28, PtrAe13960::unk30, PtrAe13960::unk38, PtrBe13960, PtrBe13960::Vfunc00, PtrBe13960::Vfunc01, PtrBe13960::Vfunc02, PtrBe13960::Vfunc03, PtrBe13960::Vfunc04, PtrBe13960::Vfunc05, PtrBe13960::Vfunc06, PtrBe13960::Vfunc07, PtrBe13960::Vfunc08, PtrBe13960::Vfunc09, PtrBe13960::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe13960;
struct PtrBe13960;

struct PtrAe13960
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

struct PtrBe13960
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
    virtual void Vfunc09();  // 09
    virtual PtrAe13960* Vfunc0A(std::uint32_t, std::uint32_t);  // 0A

};

extern PtrBe13960* g_unke13960_0;

void Calleed6eb10(PtrAe13960*, std::uint32_t);  // callee at 0xd6eb10, declared only

// A partial view of the class that owns the function.
class Obje13960
{
public:
    Obje13960& Functione13960();

    PtrAe13960* unk00;  // 00
};
