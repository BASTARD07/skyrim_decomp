// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9ac440, Obj9ac440::Function9ac440, Callee116ee30, g_unk9ac440_0, Member0_9ac440, Callee98fcc0, Obj9ac440::unk00, Obj9ac440::unk08, Obj9ac440::unk10, PtrA9ac440, PtrA9ac440::unk00, PtrA9ac440::unk08, PtrA9ac440::unk10, PtrA9ac440::unk18, PtrA9ac440::unk20, PtrA9ac440::unk28, PtrA9ac440::unk30, PtrA9ac440::unk38, PtrA9ac440::unk40, PtrA9ac440::unk48, PtrA9ac440::unk50, PtrA9ac440::unk58, PtrA9ac440::unk60, PtrA9ac440::unk61: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA9ac440;

struct Member0_9ac440
{
};

struct PtrA9ac440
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
    std::uint64_t unk58;  // 58
    std::uint8_t unk60;  // 60
    std::uint8_t unk61;  // 61
};

extern PtrA9ac440* g_unk9ac440_0;

void Callee116ee30();  // callee at 0x116ee30, declared only
void Callee98fcc0(PtrA9ac440*, Member0_9ac440*, std::uint8_t);  // callee at 0x98fcc0, declared only

// A partial view of the class that owns the function.
class Obj9ac440
{
public:
    void Function9ac440();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_9ac440 unk10;  // 10
};
