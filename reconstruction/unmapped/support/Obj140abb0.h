// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj140abb0, Obj140abb0::Function140abb0, g_unk140abb0_0, Member0_140abb0, Callee140b010, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj140abb0;

struct Member0_140abb0
{
};

extern Member0_140abb0 g_unk140abb0_0;

void Callee140b010(Obj140abb0*, Member0_140abb0*, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x140b010, declared only

// A partial view of the class that owns the function.
class Obj140abb0
{
public:
    void Function140abb0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
