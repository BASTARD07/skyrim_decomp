// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11d9050, Obj11d9050::Function11d9050, g_unk11d9050_0, Member0_11d9050, Callee11da7e0, a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11d9050;

struct Member0_11d9050
{
};

extern Member0_11d9050 g_unk11d9050_0;

void Callee11da7e0(Obj11d9050*, Member0_11d9050*, std::uint64_t, float, std::uint64_t, std::uint64_t);  // callee at 0x11da7e0, declared only

// A partial view of the class that owns the function.
class Obj11d9050
{
public:
    void Function11d9050(std::uint64_t a_arg1, float a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);
};
