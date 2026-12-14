// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaad100, Objaad100::Functionaad100, g_unkaad100_0, g_unkaad100_1, Member0_aad100, Calleeaad150, a_arg1, Member1_aad100, Objaad100::unk00, Objaad100::unk08, Objaad100::unk0C, Objaad100::unk10, Objaad100::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaad100;

struct Member0_aad100
{
};

struct Member1_aad100
{
};

extern Member1_aad100 g_unkaad100_0;
extern Member0_aad100 g_unkaad100_1;

void Calleeaad150(Objaad100*, std::uint64_t, Member0_aad100*);  // callee at 0xaad150, declared only

// A partial view of the class that owns the function.
class Objaad100
{
public:
    Objaad100& Functionaad100(std::uint64_t a_arg1);

    Member1_aad100* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
};
