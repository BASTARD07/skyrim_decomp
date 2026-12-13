// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaf3220, Objaf3220::Functionaf3220, g_unkaf3220_0, g_unkaf3220_1, Calleeaf1b10, a_arg1, PtrAaf3220, PtrAaf3220::unk00, PtrAaf3220::unk08, PtrAaf3220::unk10, PtrAaf3220::unk18, PtrAaf3220::unk20, PtrAaf3220::unk28, PtrAaf3220::unk30, PtrAaf3220::unk38, PtrAaf3220::unk40, PtrAaf3220::unk48, PtrAaf3220::unk50, PtrAaf3220::unk58, PtrBaf3220, PtrBaf3220::unk00, PtrBaf3220::unk08, PtrCaf3220, PtrCaf3220::Vfunc00, PtrCaf3220::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaf3220;
struct PtrAaf3220;
struct PtrBaf3220;
struct PtrCaf3220;

struct PtrAaf3220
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
    PtrCaf3220* unk58;  // 58
};

struct PtrBaf3220
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCaf3220
{
    virtual void Vfunc00();  // 00
    virtual PtrBaf3220* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkaf3220_0;

extern PtrAaf3220* (*g_unkaf3220_1)(std::uint32_t);
void Calleeaf1b10(PtrBaf3220*, Objaf3220*, std::uint64_t);  // callee at 0xaf1b10, declared only

// A partial view of the class that owns the function.
class Objaf3220
{
public:
    void Functionaf3220(std::uint64_t a_arg1);
};
