// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc77600, Objc77600::Functionc77600, Member0_c77600, g_unkc77600_0, Calleec77890, g_unkc77600_1, a_arg1, a_arg2, Objc77600::unk00, Objc77600::unk08, Objc77600::unk09, Objc77600::unk0A, Objc77600::unk0C, Objc77600::unk10, Objc77600::unk18, Objc77600::unk20, Objc77600::unk28, Objc77600::unk30, PtrAc77600, PtrAc77600::Vfunc00, PtrAc77600::Vfunc01, PtrAc77600::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc77600;
struct PtrAc77600;

struct Member0_c77600
{
};

struct PtrAc77600
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(std::uint64_t, std::uint32_t);  // 02

};

extern void (*g_unkc77600_0)(Member0_c77600*);
void Calleec77890(Objc77600*, std::uint64_t, std::uint32_t);  // callee at 0xc77890, declared only
extern void (*g_unkc77600_1)(Member0_c77600*);

// A partial view of the class that owns the function.
class Objc77600
{
public:
    void Functionc77600(std::uint64_t a_arg1, std::uint32_t a_arg2);

    std::uint64_t unk00;  // 00
    Member0_c77600 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrAc77600* unk30;  // 30
};
