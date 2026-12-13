// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaaeca0, Objaaeca0::Functionaaeca0, g_unkaaeca0_0, Calleeaa2870, a_arg1, Member0_aaeca0, Objaaeca0::unk00, Objaaeca0::unk08, Objaaeca0::unk0C, Objaaeca0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_aaeca0
{
};

extern Member0_aaeca0 g_unkaaeca0_0;

void Calleeaa2870(std::uint64_t);  // callee at 0xaa2870, declared only

// A partial view of the class that owns the function.
class Objaaeca0
{
public:
    Objaaeca0& Functionaaeca0(std::uint64_t a_arg1);

    Member0_aaeca0* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
