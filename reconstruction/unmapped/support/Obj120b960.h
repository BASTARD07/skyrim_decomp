// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120b960, Obj120b960::Function120b960, g_unk120b960_0, Member0_120b960, Callee120d180, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj120b960;

struct Member0_120b960
{
};

extern Member0_120b960 g_unk120b960_0;

void Callee120d180(Member0_120b960*, Obj120b960*, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x120d180, declared only

// A partial view of the class that owns the function.
class Obj120b960
{
public:
    void Function120b960(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
