// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7c160, Obja7c160::Functiona7c160, Member0_a7c160, Calleea7cbd0, g_unka7c160_0, Obja7c160::unk00, Obja7c160::unk08, Obja7c160::unk0C, Obja7c160::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a7c160
{
};

void Calleea7cbd0(Member0_a7c160*);  // callee at 0xa7cbd0, declared only
extern void (*g_unka7c160_0)(void*);

// A partial view of the class that owns the function.
class Obja7c160
{
public:
    void Functiona7c160();

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_a7c160 unk10;  // 10
};
