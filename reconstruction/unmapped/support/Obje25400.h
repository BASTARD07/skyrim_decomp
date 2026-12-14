// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje25400, Obje25400::Functione25400, g_unke25400_0, Calleedf1ac0, Member0_e25400, Obje25400::unk00, Obje25400::unk08, Obje25400::unk10, Obje25400::unk18, Obje25400::unk20, Obje25400::unk28, Obje25400::unk30, PtrAe25400, PtrAe25400::Vfunc00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje25400;
struct PtrAe25400;

struct Member0_e25400
{
};

struct PtrAe25400
{
    virtual void Vfunc00(std::uint32_t);  // 00

};

extern Member0_e25400 g_unke25400_0;

void Calleedf1ac0(void*, Obje25400*);  // callee at 0xdf1ac0, declared only

// A partial view of the class that owns the function.
class Obje25400
{
public:
    void Functione25400();

    Member0_e25400* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrAe25400* unk30;  // 30
};
