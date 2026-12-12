// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc77670, Objc77670::Functionc77670, Member0_c77670, g_unkc77670_0, Calleec77a20, g_unkc77670_1, a_arg1, Objc77670::unk00, Objc77670::unk08, Objc77670::unk09, Objc77670::unk0A, Objc77670::unk0C, Objc77670::unk10, Objc77670::unk18, Objc77670::unk20, Objc77670::unk28, Objc77670::unk30, DataAc77670, DataAc77670::unk00, PtrAc77670, PtrAc77670::Vfunc00, PtrAc77670::Vfunc01, PtrAc77670::Vfunc02, PtrAc77670::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc77670;
struct DataAc77670;
struct PtrAc77670;

struct Member0_c77670
{
};

struct DataAc77670
{
    std::uint32_t unk00;  // 00
};

struct PtrAc77670
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual std::uint64_t Vfunc03(DataAc77670*);  // 03

};

extern void (*g_unkc77670_0)(Member0_c77670*);
std::uint64_t Calleec77a20(Objc77670*, std::uint64_t, std::uint32_t);  // callee at 0xc77a20, declared only
extern void (*g_unkc77670_1)(Member0_c77670*);

// A partial view of the class that owns the function.
class Objc77670
{
public:
    std::uint64_t Functionc77670(DataAc77670* a_arg1);

    std::uint64_t unk00;  // 00
    Member0_c77670 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrAc77670* unk30;  // 30
};
