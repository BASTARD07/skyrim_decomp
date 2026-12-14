// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1418850, Obj1418850::Function1418850, g_unk1418850_0, Callee14606c0, g_unk1418850_1, a_arg1, a_arg2, a_arg3, a_arg4, Obj1418850::unk00, Member0_1418850, Obj1418850::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1418850
{
};

extern Member0_1418850 g_unk1418850_1;

extern std::uint64_t (*g_unk1418850_0)(std::uint32_t);
std::uint64_t Callee14606c0(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x14606c0, declared only

// A partial view of the class that owns the function.
class Obj1418850
{
public:
    Obj1418850& Function1418850(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);

    std::uint64_t unk00;  // 00
    Member0_1418850* unk08;  // 08
};
