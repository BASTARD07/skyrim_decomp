// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce3f00, Objce3f00::Functionce3f00, g_unkce3f00_0, Member0_ce3f00, Calleecdd7e0, g_unkce3f00_1, Calleecde810, Objce3f00::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ce3f00
{
};

extern std::uint32_t g_unkce3f00_1;
extern Member0_ce3f00 g_unkce3f00_0;

std::uint64_t Calleecdd7e0(Member0_ce3f00*, std::uint32_t);  // callee at 0xcdd7e0, declared only
void Calleecde810(Member0_ce3f00*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Objce3f00
{
public:
    Objce3f00& Functionce3f00();

    std::uint64_t unk00;  // 00
};
