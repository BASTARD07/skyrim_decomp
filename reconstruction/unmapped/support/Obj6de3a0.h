// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6de3a0, Obj6de3a0::Function6de3a0, Callee6d6e90, g_unk6de3a0_0, Member0_6de3a0, Callee9920a0, g_unk6de3a0_1, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_6de3a0
{
};

extern std::uint64_t g_unk6de3a0_1;
extern Member0_6de3a0 g_unk6de3a0_0;

void Callee6d6e90(std::uint64_t, std::uint64_t);  // callee at 0x6d6e90, declared only
void Callee9920a0(Member0_6de3a0*);  // callee at 0x9920a0, declared only

// A partial view of the class that owns the function.
class Obj6de3a0
{
public:
    void Function6de3a0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
