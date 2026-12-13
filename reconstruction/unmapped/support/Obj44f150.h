// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj44f150, Obj44f150::Function44f150, g_unk44f150_0, g_unk44f150_1, Member0_44f150, Member1_44f150, Callee15a97da, a_arg1, Obj44f150::unk00, Obj44f150::unk08, PtrA44f150, PtrA44f150::unk00, PtrA44f150::unk08, PtrA44f150::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA44f150;

struct Member0_44f150
{
};

struct Member1_44f150
{
};

struct PtrA44f150
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

extern Member1_44f150 g_unk44f150_1;
extern Member0_44f150 g_unk44f150_0;

PtrA44f150* Callee15a97da(std::uint64_t, std::uint32_t, Member0_44f150*, Member1_44f150*, std::uint32_t);  // callee at 0x15a97da, declared only

// A partial view of the class that owns the function.
class Obj44f150
{
public:
    bool Function44f150(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
