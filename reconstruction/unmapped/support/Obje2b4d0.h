// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje2b4d0, Obje2b4d0::Functione2b4d0, Calleedf1ac0, Obje2b4d0::unk00, Obje2b4d0::unk08, Obje2b4d0::unk10, Obje2b4d0::unk18, Obje2b4d0::unk20, Obje2b4d0::unk28, Obje2b4d0::unk30, PtrAe2b4d0, PtrAe2b4d0::Vfunc00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje2b4d0;
struct PtrAe2b4d0;

struct PtrAe2b4d0
{
    virtual void Vfunc00(std::uint32_t);  // 00

};

void Calleedf1ac0(void*, Obje2b4d0*);  // callee at 0xdf1ac0, declared only

// A partial view of the class that owns the function.
class Obje2b4d0
{
public:
    void Functione2b4d0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrAe2b4d0* unk30;  // 30
};
