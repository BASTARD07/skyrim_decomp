// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb1d200, Objb1d200::Functionb1d200, g_unkb1d200_0, g_unkb1d200_1, Objb1d200::unk00, Objb1d200::unk08, PtrAb1d200, PtrAb1d200::unk00, PtrAb1d200::unk08, PtrAb1d200::unk10, PtrAb1d200::unk18, PtrAb1d200::unk20, PtrAb1d200::unk28, PtrAb1d200::unk30, PtrAb1d200::unk38, PtrAb1d200::unk40, PtrAb1d200::unk48, PtrAb1d200::unk50, PtrAb1d200::unk58, PtrBb1d200, PtrBb1d200::unk00, PtrBb1d200::unk08, PtrBb1d200::unk0C, PtrCb1d200, PtrCb1d200::Vfunc00, PtrCb1d200::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb1d200;
struct PtrBb1d200;
struct PtrCb1d200;

struct PtrAb1d200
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
    PtrCb1d200* unk58;  // 58
};

struct PtrBb1d200
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

struct PtrCb1d200
{
    virtual void Vfunc00();  // 00
    virtual PtrBb1d200* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkb1d200_0;

extern PtrAb1d200* (*g_unkb1d200_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Objb1d200
{
public:
    Objb1d200& Functionb1d200();

    PtrBb1d200* unk00;  // 00
    std::uint32_t unk08;  // 08
};
