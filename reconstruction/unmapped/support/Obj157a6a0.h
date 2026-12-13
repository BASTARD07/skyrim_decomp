// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj157a6a0, Obj157a6a0::Function157a6a0, Callee1593d40, g_unk157a6a0_0, Member0_157a6a0, Callee118990, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_157a6a0
{
};

extern Member0_157a6a0 g_unk157a6a0_0;

std::uint64_t Callee1593d40();  // callee at 0x1593d40, declared only
void Callee118990(std::uint64_t, std::uint32_t, Member0_157a6a0*, std::uint64_t);  // callee at 0x118990, declared only

// A partial view of the class that owns the function.
class Obj157a6a0
{
public:
    void Function157a6a0(std::uint64_t a_arg1, std::uint32_t a_arg2);
};
