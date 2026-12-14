// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10d54f0, Obj10d54f0::Function10d54f0, g_unk10d54f0_0, Member0_10d54f0, Calleeb6e8f0, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10d54f0;

struct Member0_10d54f0
{
};

extern Member0_10d54f0 g_unk10d54f0_0;

void Calleeb6e8f0(Obj10d54f0*, std::uint64_t, std::uint64_t, std::uint64_t, Member0_10d54f0*, std::uint32_t);  // callee at 0xb6e8f0, declared only

// A partial view of the class that owns the function.
class Obj10d54f0
{
public:
    void Function10d54f0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
