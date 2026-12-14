// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa5eb0, Objaa5eb0::Functionaa5eb0, g_unkaa5eb0_0, g_unkaa5eb0_1, Calleeaa5dc0, a_arg1, PtrAaa5eb0, PtrAaa5eb0::unk00, PtrAaa5eb0::unk08, PtrAaa5eb0::unk10, PtrAaa5eb0::unk18, PtrAaa5eb0::unk20, PtrAaa5eb0::unk28, PtrAaa5eb0::unk30, PtrAaa5eb0::unk38, PtrAaa5eb0::unk40, PtrAaa5eb0::unk48, PtrAaa5eb0::unk50, PtrAaa5eb0::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaa5eb0;
struct PtrAaa5eb0;

struct PtrAaa5eb0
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

extern std::uint32_t g_unkaa5eb0_0;

extern PtrAaa5eb0* (*g_unkaa5eb0_1)(std::uint32_t);
void Calleeaa5dc0(Objaa5eb0*, std::uint32_t, void*);  // callee at 0xaa5dc0, declared only

// A partial view of the class that owns the function.
class Objaa5eb0
{
public:
    void Functionaa5eb0(std::uint32_t a_arg1);
};
