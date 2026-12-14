// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12aee0, Obj12aee0::Function12aee0, g_unk12aee0_0, g_unk12aee0_1, Member0_12aee0, Calleece0980, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_12aee0
{
};

extern Member0_12aee0 g_unk12aee0_0;
extern std::uint64_t g_unk12aee0_1;

void Calleece0980(Member0_12aee0*, std::uint64_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0xce0980, declared only

// A partial view of the class that owns the function.
class Obj12aee0
{
public:
    void Function12aee0(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);
};
