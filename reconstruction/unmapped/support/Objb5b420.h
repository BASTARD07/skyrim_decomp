// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5b420, Objb5b420::Functionb5b420, g_unkb5b420_0, g_unkb5b420_1, Calleeb7a3a0, Calleeb5d230, Calleeb5d3a0, Calleeb5d190, Calleeb5cf30, PtrAb5b420, PtrAb5b420::unk00, PtrAb5b420::unk08, PtrAb5b420::unk10, PtrAb5b420::unk18, PtrAb5b420::unk20, PtrAb5b420::unk28, PtrAb5b420::unk30, PtrAb5b420::unk38, PtrAb5b420::unk40, PtrAb5b420::unk48, PtrAb5b420::unk50, PtrAb5b420::unk58, PtrBb5b420, PtrBb5b420::unk00, PtrBb5b420::unk08, PtrCb5b420, PtrCb5b420::Vfunc00, PtrCb5b420::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb5b420;
struct PtrAb5b420;
struct PtrBb5b420;
struct PtrCb5b420;

struct PtrAb5b420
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
    PtrCb5b420* unk58;  // 58
};

struct PtrBb5b420
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCb5b420
{
    virtual void Vfunc00();  // 00
    virtual PtrBb5b420* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkb5b420_0;

extern PtrAb5b420* (*g_unkb5b420_1)(std::uint32_t);
std::uint64_t Calleeb7a3a0(PtrBb5b420*);  // callee at 0xb7a3a0, declared only
void Calleeb5d230(Objb5b420*, std::uint64_t);  // callee at 0xb5d230, declared only
void Calleeb5d3a0(Objb5b420*, std::uint64_t);  // callee at 0xb5d3a0, declared only
void Calleeb5d190(Objb5b420*, std::uint64_t);  // callee at 0xb5d190, declared only
void Calleeb5cf30(Objb5b420*, std::uint64_t);  // callee at 0xb5cf30, declared only

// A partial view of the class that owns the function.
class Objb5b420
{
public:
    std::uint64_t Functionb5b420();
};
