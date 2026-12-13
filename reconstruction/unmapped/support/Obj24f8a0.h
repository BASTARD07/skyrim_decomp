// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj24f8a0, Obj24f8a0::Function24f8a0, Callee251400, Member0_24f8a0, Callee30a3c0, Obj24f8a0::unk00, Obj24f8a0::unk08, Obj24f8a0::unk10, Obj24f8a0::unk18, Obj24f8a0::unk20, PtrA24f8a0, PtrA24f8a0::unk00, PtrA24f8a0::unk08, PtrA24f8a0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA24f8a0;

struct Member0_24f8a0
{
};

struct PtrA24f8a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_24f8a0 unk10;  // 10
};

PtrA24f8a0* Callee251400(void*, std::uint32_t);  // callee at 0x251400, declared only
std::uint32_t Callee30a3c0(Member0_24f8a0*);  // callee at 0x30a3c0, declared only

// A partial view of the class that owns the function.
class Obj24f8a0
{
public:
    std::uint32_t Function24f8a0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
};
