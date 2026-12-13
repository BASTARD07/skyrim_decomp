// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc74360, Objc74360::Functionc74360, g_unkc74360_0, g_unkc74360_1, Calleec72950, PtrAc74360, PtrAc74360::unk00, PtrAc74360::unk08, PtrAc74360::unk10, PtrAc74360::unk18, PtrAc74360::unk20, PtrAc74360::unk28, PtrAc74360::unk30, PtrAc74360::unk38, PtrAc74360::unk40, PtrAc74360::unk48, PtrAc74360::unk50, PtrAc74360::unk58, PtrBc74360, PtrBc74360::unk00, PtrBc74360::unk08, PtrCc74360, PtrCc74360::Vfunc00, PtrCc74360::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc74360;
struct PtrBc74360;
struct PtrCc74360;

struct PtrAc74360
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
    PtrCc74360* unk58;  // 58
};

struct PtrBc74360
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCc74360
{
    virtual void Vfunc00();  // 00
    virtual PtrBc74360* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkc74360_0;

extern PtrAc74360* (*g_unkc74360_1)(std::uint32_t);
void Calleec72950(PtrBc74360*);  // callee at 0xc72950, declared only

// A partial view of the class that owns the function.
class Objc74360
{
public:
    void Functionc74360();
};
