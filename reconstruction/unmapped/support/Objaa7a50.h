// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa7a50, Objaa7a50::Functionaa7a50, Calleeaa5a90, g_unkaa7a50_0, g_unkaa7a50_1, Calleeaa3a10, Calleeaa5a40, PtrAaa7a50, PtrAaa7a50::unk00, PtrAaa7a50::unk08, PtrAaa7a50::unk10, PtrAaa7a50::unk18, PtrAaa7a50::unk20, PtrAaa7a50::unk28, PtrAaa7a50::unk30, PtrAaa7a50::unk38, PtrAaa7a50::unk40, PtrAaa7a50::unk48, PtrAaa7a50::unk50, PtrAaa7a50::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaa7a50;
struct PtrAaa7a50;

struct PtrAaa7a50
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
    void* unk58;  // 58
};

extern std::uint32_t g_unkaa7a50_0;

std::uint32_t Calleeaa5a90();  // callee at 0xaa5a90, declared only
extern PtrAaa7a50* (*g_unkaa7a50_1)(std::uint32_t);
std::uint64_t Calleeaa3a10(void*, std::uint32_t);  // callee at 0xaa3a10, declared only
void Calleeaa5a40(std::uint64_t, Objaa7a50*);  // callee at 0xaa5a40, declared only

// A partial view of the class that owns the function.
class Objaa7a50
{
public:
    std::uint64_t Functionaa7a50();
};
