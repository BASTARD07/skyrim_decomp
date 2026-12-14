// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce7b50, Objce7b50::Functionce7b50, g_unkce7b50_0, Member0_ce7b50, Member1_ce7b50, Callee127190, a_arg1, a_arg2, a_arg3, Objce7b50::unk00, Objce7b50::unk04, Objce7b50::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ce7b50
{
};

struct Member1_ce7b50
{
};

extern Member1_ce7b50 g_unkce7b50_0;

void Callee127190(Member0_ce7b50*, Member1_ce7b50*, std::uint32_t, std::uint64_t);  // callee at 0x127190, declared only

// A partial view of the class that owns the function.
class Objce7b50
{
public:
    void Functionce7b50(std::uint32_t a_arg1, void* a_arg2, std::uint64_t a_arg3);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    Member0_ce7b50 unk08;  // 08
};
