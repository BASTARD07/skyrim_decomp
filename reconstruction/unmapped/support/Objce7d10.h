// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce7d10, Objce7d10::Functionce7d10, g_unkce7d10_0, Member0_ce7d10, Member1_ce7d10, Callee127190, Callee10d710, a_arg1, a_arg2, Objce7d10::unk00, Objce7d10::unk04, Objce7d10::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ce7d10
{
};

struct Member1_ce7d10
{
};

extern Member1_ce7d10 g_unkce7d10_0;

void Callee127190(Member0_ce7d10*, Member1_ce7d10*, std::uint32_t);  // callee at 0x127190, declared only
void Callee10d710(Member0_ce7d10*, std::uint64_t, std::uint32_t);  // callee at 0x10d710, declared only

// A partial view of the class that owns the function.
class Objce7d10
{
public:
    void Functionce7d10(std::uint32_t a_arg1, std::uint64_t a_arg2);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    Member0_ce7d10 unk08;  // 08
};
