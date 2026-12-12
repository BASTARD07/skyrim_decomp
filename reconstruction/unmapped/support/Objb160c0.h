// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb160c0, Objb160c0::Functionb160c0, g_unkb160c0_0, Member0_b160c0, Calleeaa89f0, Calleeaa2c40, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb160c0;

struct Member0_b160c0
{
};

extern Member0_b160c0 g_unkb160c0_0;

void Calleeaa89f0(Objb160c0*, Member0_b160c0*, std::uint64_t);  // callee at 0xaa89f0, declared only
void Calleeaa2c40(Objb160c0*, std::uint64_t, std::uint64_t);  // callee at 0xaa2c40, declared only

// A partial view of the class that owns the function.
class Objb160c0
{
public:
    void Functionb160c0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
