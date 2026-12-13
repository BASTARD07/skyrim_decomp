// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1290930, Obj1290930::Function1290930, g_unk1290930_0, Callee130a000, g_unk1290930_1, a_arg1, a_arg2, Obj1290930::unk00, Member0_1290930, Obj1290930::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1290930
{
};

extern Member0_1290930 g_unk1290930_1;

extern std::uint64_t (*g_unk1290930_0)(std::uint32_t);
std::uint64_t Callee130a000(std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x130a000, declared only

// A partial view of the class that owns the function.
class Obj1290930
{
public:
    Obj1290930& Function1290930(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    Member0_1290930* unk08;  // 08
};
