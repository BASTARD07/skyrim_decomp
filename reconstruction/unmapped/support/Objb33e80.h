// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb33e80, Objb33e80::Functionb33e80, Member0_b33e80, Calleeab55b0, g_unkb33e80_0, Callee1177a80, g_unkb33e80_1, g_unkb33e80_2, a_arg1, Member1_b33e80, Objb33e80::unk00, Objb33e80::unk08, PtrAb33e80, PtrAb33e80::unk00, PtrAb33e80::unk08, PtrAb33e80::unk10, PtrAb33e80::unk18, PtrAb33e80::unk20, PtrAb33e80::unk28, PtrAb33e80::unk30, PtrAb33e80::unk38, PtrAb33e80::unk40, PtrAb33e80::unk48, PtrAb33e80::unk50, PtrAb33e80::unk58, PtrBb33e80, PtrBb33e80::Vfunc00, PtrBb33e80::Vfunc01, PtrBb33e80::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb33e80;
struct PtrAb33e80;
struct PtrBb33e80;

struct Member0_b33e80
{
};

struct Member1_b33e80
{
};

struct PtrAb33e80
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
    PtrBb33e80* unk58;  // 58
};

struct PtrBb33e80
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Objb33e80*, std::uint32_t);  // 02

};

extern Member1_b33e80 g_unkb33e80_0;
extern std::uint32_t g_unkb33e80_1;

void Calleeab55b0(Member0_b33e80*);  // callee at 0xab55b0, declared only
void Callee1177a80(Objb33e80*, std::uint32_t);  // callee at 0x1177a80, declared only
extern PtrAb33e80* (*g_unkb33e80_2)(std::uint32_t);

// A partial view of the class that owns the function.
class Objb33e80
{
public:
    Objb33e80& Functionb33e80(std::uint32_t a_arg1);

    Member1_b33e80* unk00;  // 00
    Member0_b33e80 unk08;  // 08
};
