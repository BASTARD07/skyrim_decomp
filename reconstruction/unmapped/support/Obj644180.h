// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj644180, Obj644180::Function644180, g_unk644180_0, Member0_644180, Calleecde6a0, g_unk644180_1, Calleecde810, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_644180
{
};

extern std::uint32_t g_unk644180_1;
extern Member0_644180 g_unk644180_0;

void Calleecde6a0(Member0_644180*, std::uint64_t, std::uint32_t);  // callee at 0xcde6a0, declared only
void Calleecde810(Member0_644180*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Obj644180
{
public:
    void Function644180(std::uint64_t a_arg1);
};
