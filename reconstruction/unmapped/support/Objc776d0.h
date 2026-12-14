// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc776d0, Objc776d0::Functionc776d0, Member0_c776d0, g_unkc776d0_0, Calleec77890, g_unkc776d0_1, a_arg1, a_arg2, Objc776d0::unk00, Objc776d0::unk08, Objc776d0::unk09, Objc776d0::unk0A, Objc776d0::unk0C, Objc776d0::unk10, Objc776d0::unk18, Objc776d0::unk20, Objc776d0::unk28, Objc776d0::unk30, PtrAc776d0, PtrAc776d0::Vfunc00, PtrAc776d0::Vfunc01, PtrAc776d0::Vfunc02, PtrAc776d0::Vfunc03, PtrAc776d0::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc776d0;
struct PtrAc776d0;

struct Member0_c776d0
{
};

struct PtrAc776d0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint64_t, std::uint32_t);  // 04

};

extern void (*g_unkc776d0_0)(Member0_c776d0*);
void Calleec77890(Objc776d0*, std::uint64_t, std::uint32_t);  // callee at 0xc77890, declared only
extern void (*g_unkc776d0_1)(Member0_c776d0*);

// A partial view of the class that owns the function.
class Objc776d0
{
public:
    void Functionc776d0(std::uint64_t a_arg1, std::uint32_t a_arg2);

    std::uint64_t unk00;  // 00
    Member0_c776d0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrAc776d0* unk30;  // 30
};
