// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb6da30, Objb6da30::Functionb6da30, g_unkb6da30_0, Member0_b6da30, Calleeb6e8f0, a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb6da30;

struct Member0_b6da30
{
};

extern Member0_b6da30 g_unkb6da30_0;

void Calleeb6e8f0(Objb6da30*, std::uint64_t, std::uint64_t, std::uint64_t, Member0_b6da30*, std::uint32_t);  // callee at 0xb6e8f0, declared only

// A partial view of the class that owns the function.
class Objb6da30
{
public:
    void Functionb6da30(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint32_t a_arg4);
};
