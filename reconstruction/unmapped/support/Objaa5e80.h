// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa5e80, Objaa5e80::Functionaa5e80, g_unkaa5e80_0, g_unkaa5e80_1, Calleeaa5d70, PtrAaa5e80, PtrAaa5e80::unk00, PtrAaa5e80::unk08, PtrAaa5e80::unk10, PtrAaa5e80::unk18, PtrAaa5e80::unk20, PtrAaa5e80::unk28, PtrAaa5e80::unk30, PtrAaa5e80::unk38, PtrAaa5e80::unk40, PtrAaa5e80::unk48, PtrAaa5e80::unk50, PtrAaa5e80::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaa5e80;
struct PtrAaa5e80;

struct PtrAaa5e80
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

extern std::uint32_t g_unkaa5e80_0;

extern PtrAaa5e80* (*g_unkaa5e80_1)(std::uint32_t);
void Calleeaa5d70(Objaa5e80*, void*);  // callee at 0xaa5d70, declared only

// A partial view of the class that owns the function.
class Objaa5e80
{
public:
    void Functionaa5e80();
};
