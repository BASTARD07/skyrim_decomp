// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbbafb0, Objbbafb0::Functionbbafb0, g_unkbbafb0_0, g_unkbbafb0_1, Calleebbb160, a_arg1, PtrAbbafb0, PtrAbbafb0::unk00, PtrAbbafb0::unk08, PtrAbbafb0::unk10, PtrAbbafb0::unk18, PtrAbbafb0::unk20, PtrAbbafb0::unk28, PtrAbbafb0::unk30, PtrAbbafb0::unk38, PtrAbbafb0::unk40, PtrAbbafb0::unk48, PtrAbbafb0::unk50, PtrAbbafb0::unk58, PtrBbbafb0, PtrBbbafb0::unk00, PtrBbbafb0::unk08, PtrCbbafb0, PtrCbbafb0::Vfunc00, PtrCbbafb0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbbafb0;
struct PtrAbbafb0;
struct PtrBbbafb0;
struct PtrCbbafb0;

struct PtrAbbafb0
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
    PtrCbbafb0* unk58;  // 58
};

struct PtrBbbafb0
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCbbafb0
{
    virtual void Vfunc00();  // 00
    virtual PtrBbbafb0* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkbbafb0_0;

extern PtrAbbafb0* (*g_unkbbafb0_1)(std::uint32_t);
void Calleebbb160(PtrBbbafb0*, Objbbafb0*, std::uint64_t);  // callee at 0xbbb160, declared only

// A partial view of the class that owns the function.
class Objbbafb0
{
public:
    void Functionbbafb0(std::uint64_t a_arg1);
};
