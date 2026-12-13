// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1422a10, Obj1422a10::Function1422a10, g_unk1422a10_0, Callee1470200, g_unk1422a10_1, a_arg1, a_arg2, a_arg3, Obj1422a10::unk00, Member0_1422a10, Obj1422a10::unk08, DataB1422a10, DataB1422a10::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB1422a10;

struct Member0_1422a10
{
};

struct DataB1422a10
{
    std::uint32_t unk00;  // 00
};

extern Member0_1422a10 g_unk1422a10_1;

extern std::uint64_t (*g_unk1422a10_0)(std::uint32_t);
std::uint64_t Callee1470200(std::uint64_t, std::uint64_t, std::uint32_t, std::uint64_t);  // callee at 0x1470200, declared only

// A partial view of the class that owns the function.
class Obj1422a10
{
public:
    Obj1422a10& Function1422a10(std::uint64_t a_arg1, DataB1422a10* a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    Member0_1422a10* unk08;  // 08
};
