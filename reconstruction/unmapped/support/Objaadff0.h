// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaadff0, Objaadff0::Functionaadff0, Calleeaa5a90, g_unkaadff0_0, Member0_aadff0, Calleeaaebc0, a_arg1, Objaadff0::unk00, Objaadff0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaadff0;

struct Member0_aadff0
{
};

extern Member0_aadff0 g_unkaadff0_0;

std::uint32_t Calleeaa5a90(std::uint64_t);  // callee at 0xaa5a90, declared only
void Calleeaaebc0(Objaadff0*, Member0_aadff0*, std::uint32_t, std::uint64_t, std::uint32_t);  // callee at 0xaaebc0, declared only

// A partial view of the class that owns the function.
class Objaadff0
{
public:
    Objaadff0& Functionaadff0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
