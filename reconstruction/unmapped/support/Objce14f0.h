// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce14f0, Objce14f0::Functionce14f0, g_unkce14f0_0, Member0_ce14f0, Calleecdd7e0, g_unkce14f0_1, Calleecde810, Objce14f0::unk00, Objce14f0::unk08, Objce14f0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ce14f0
{
};

extern std::uint32_t g_unkce14f0_1;
extern Member0_ce14f0 g_unkce14f0_0;

std::uint64_t Calleecdd7e0(Member0_ce14f0*, std::uint32_t);  // callee at 0xcdd7e0, declared only
void Calleecde810(Member0_ce14f0*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Objce14f0
{
public:
    Objce14f0& Functionce14f0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
