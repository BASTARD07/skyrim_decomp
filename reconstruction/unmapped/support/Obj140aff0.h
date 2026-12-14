// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj140aff0, Obj140aff0::Function140aff0, g_unk140aff0_0, Member0_140aff0, Callee140b010, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj140aff0;

struct Member0_140aff0
{
};

extern Member0_140aff0 g_unk140aff0_0;

void Callee140b010(Obj140aff0*, Member0_140aff0*, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x140b010, declared only

// A partial view of the class that owns the function.
class Obj140aff0
{
public:
    void Function140aff0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
