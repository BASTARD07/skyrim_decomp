// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10206d0, Obj10206d0::Function10206d0, Callee1020770, g_unk10206d0_0, Member0_10206d0, Calleecde250, g_unk10206d0_1, Calleecde810, a_arg1, Obj10206d0::unk00, Obj10206d0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10206d0;

struct Member0_10206d0
{
};

extern std::uint32_t g_unk10206d0_1;
extern Member0_10206d0 g_unk10206d0_0;

void Callee1020770(Obj10206d0*);  // callee at 0x1020770, declared only
std::uint64_t Calleecde250(Member0_10206d0*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0xcde250, declared only
void Calleecde810(Member0_10206d0*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Obj10206d0
{
public:
    std::uint32_t Function10206d0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
