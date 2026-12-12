// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9720b0, Obj9720b0::Function9720b0, g_unk9720b0_0, Callee62e6a0, g_unk9720b0_1, Member0_9720b0, Calleeeb11e0, g_unk9720b0_2, Callee1b47f0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_9720b0
{
};

extern std::uint64_t g_unk9720b0_0;
extern Member0_9720b0 g_unk9720b0_1;
extern std::uint64_t g_unk9720b0_2;

std::uint64_t Callee62e6a0(std::uint64_t);  // callee at 0x62e6a0, declared only
void Calleeeb11e0(std::uint64_t, Member0_9720b0*);  // callee at 0xeb11e0, declared only
void Callee1b47f0(std::uint64_t, std::uint64_t, std::uint32_t, std::uint64_t);  // callee at 0x1b47f0, declared only

// A partial view of the class that owns the function.
class Obj9720b0
{
public:
    void Function9720b0();
};
