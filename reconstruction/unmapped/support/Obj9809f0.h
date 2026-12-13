// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9809f0, Obj9809f0::Function9809f0, Member0_9809f0, Member1_9809f0, Callee2fe580, a_arg1, Obj9809f0::unk00, Obj9809f0::unk08, Obj9809f0::unk10, Obj9809f0::unk18, PtrA9809f0, PtrA9809f0::unk00, PtrA9809f0::unk08, PtrA9809f0::unk10, PtrA9809f0::unk18, PtrA9809f0::unk20, PtrA9809f0::unk28, PtrA9809f0::unk30, PtrA9809f0::unk38, PtrA9809f0::unk40, PtrA9809f0::unk48, PtrA9809f0::unk50, PtrA9809f0::unk58, PtrA9809f0::unk60, PtrA9809f0::unk68, DataA9809f0, DataA9809f0::unk00, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA9809f0;
struct DataA9809f0;

struct Member0_9809f0
{
};

struct Member1_9809f0
{
};

struct PtrA9809f0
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
    std::uint64_t unk60;  // 60
    Member0_9809f0 unk68;  // 68
};

struct DataA9809f0
{
    PtrA9809f0* unk00;  // 00
};

void Callee2fe580(Member0_9809f0*, Member1_9809f0*, std::uint32_t);  // callee at 0x2fe580, declared only

// A partial view of the class that owns the function.
class Obj9809f0
{
public:
    static bool Function9809f0(Obj9809f0* a_arg0, DataA9809f0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_9809f0 unk18;  // 18
};
