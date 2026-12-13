// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj24f7c0, Obj24f7c0::Function24f7c0, Callee251400, g_unk24f7c0_0, g_unk24f7c0_1, Member0_24f7c0, Member1_24f7c0, Callee15a97da, Member2_24f7c0, Callee30a500, a_arg1, Obj24f7c0::unk00, Obj24f7c0::unk08, Obj24f7c0::unk10, Obj24f7c0::unk18, Obj24f7c0::unk20, PtrA24f7c0, PtrA24f7c0::unk00, PtrA24f7c0::unk08, PtrA24f7c0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA24f7c0;

struct Member0_24f7c0
{
};

struct Member1_24f7c0
{
};

struct Member2_24f7c0
{
};

struct PtrA24f7c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member2_24f7c0 unk10;  // 10
};

extern Member1_24f7c0 g_unk24f7c0_1;
extern Member0_24f7c0 g_unk24f7c0_0;

std::uint64_t Callee251400(void*, std::uint32_t);  // callee at 0x251400, declared only
PtrA24f7c0* Callee15a97da(std::uint64_t, std::uint32_t, Member0_24f7c0*, Member1_24f7c0*, std::uint32_t);  // callee at 0x15a97da, declared only
std::uint32_t Callee30a500(Member2_24f7c0*, std::uint32_t);  // callee at 0x30a500, declared only

// A partial view of the class that owns the function.
class Obj24f7c0
{
public:
    std::uint32_t Function24f7c0(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
};
