// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc59e30, Objc59e30::Objc59e30, g_unkc59e30_0, g_unkc59e30_1, Calleeab6580, a_arg1, Objc59e30::unk08, Objc59e30::unk0C, Objc59e30::unk10, PtrAc59e30, PtrAc59e30::unk00, PtrAc59e30::unk08, PtrAc59e30::unk10, PtrAc59e30::unk18, PtrAc59e30::unk20, PtrAc59e30::unk28, PtrAc59e30::unk30, PtrAc59e30::unk38, PtrAc59e30::unk40, PtrAc59e30::unk48, PtrAc59e30::unk50, PtrAc59e30::unk58, PtrBc59e30, PtrBc59e30::unk00, PtrBc59e30::unk08, PtrCc59e30, PtrCc59e30::Vfunc00, PtrCc59e30::Vfunc01, Objc59e30::~Objc59e30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc59e30;
struct PtrBc59e30;
struct PtrCc59e30;

struct PtrAc59e30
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
    PtrCc59e30* unk58;  // 58
};

struct PtrBc59e30
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCc59e30
{
    virtual void Vfunc00();  // 00
    virtual PtrBc59e30* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkc59e30_0;

extern PtrAc59e30* (*g_unkc59e30_1)(std::uint32_t);
std::uint64_t Calleeab6580(PtrBc59e30*, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0xab6580, declared only

// A partial view of the class that owns the constructor.
class Objc59e30
{
public:
    Objc59e30(std::uint64_t a_arg1);
    virtual ~Objc59e30();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
