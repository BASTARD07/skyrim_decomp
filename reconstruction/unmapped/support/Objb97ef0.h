// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb97ef0, Objb97ef0::Functionb97ef0, g_unkb97ef0_0, Member0_b97ef0, Calleeb97f30, a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb97ef0;

struct Member0_b97ef0
{
};

extern Member0_b97ef0 g_unkb97ef0_0;

void Calleeb97f30(Objb97ef0*, std::uint64_t, Member0_b97ef0*, std::uint64_t, std::uint32_t, std::uint64_t);  // callee at 0xb97f30, declared only

// A partial view of the class that owns the function.
class Objb97ef0
{
public:
    Objb97ef0& Functionb97ef0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3, std::uint64_t a_arg4);
};
