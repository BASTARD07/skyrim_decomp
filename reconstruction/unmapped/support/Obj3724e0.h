// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3724e0, Obj3724e0::Function3724e0, g_unk3724e0_0, g_unk3724e0_1, Member0_3724e0, Callee90f1b0, g_unk3724e0_2, PtrA3724e0, PtrA3724e0::unk00, PtrA3724e0::unk08, PtrA3724e0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_3724e0
{
};

struct PtrA3724e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};

extern std::uint64_t g_unk3724e0_0;
extern Member0_3724e0 g_unk3724e0_1;
extern PtrA3724e0* g_unk3724e0_2;

void Callee90f1b0(std::uint64_t, Member0_3724e0*);  // callee at 0x90f1b0, declared only

// A partial view of the class that owns the function.
class Obj3724e0
{
public:
    bool Function3724e0();
};
