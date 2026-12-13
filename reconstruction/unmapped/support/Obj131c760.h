// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj131c760, Obj131c760::Function131c760, g_unk131c760_0, Callee13b6370, g_unk131c760_1, a_arg1, a_arg2, a_arg3, a_arg4, Obj131c760::unk00, Member0_131c760, Obj131c760::unk08, DataB131c760, DataB131c760::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB131c760;

struct Member0_131c760
{
};

struct DataB131c760
{
    void* unk00;  // 00
};

extern Member0_131c760 g_unk131c760_1;

extern std::uint64_t (*g_unk131c760_0)(std::uint32_t);
std::uint64_t Callee13b6370(std::uint64_t, std::uint64_t, void*, std::uint64_t, std::uint64_t);  // callee at 0x13b6370, declared only

// A partial view of the class that owns the function.
class Obj131c760
{
public:
    Obj131c760& Function131c760(std::uint64_t a_arg1, DataB131c760* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);

    std::uint64_t unk00;  // 00
    Member0_131c760* unk08;  // 08
};
