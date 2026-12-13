// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10a1330, Obj10a1330::Function10a1330, g_unk10a1330_0, g_unk10a1330_1, Member0_10a1330, Calleecde810, Calleecde250, Calleecddb50, a_arg1, DataA10a1330, DataA10a1330::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_10a1330
{
};

struct DataA10a1330
{
    std::int32_t unk00;  // 00
};

extern std::uint32_t g_unk10a1330_1;
extern Member0_10a1330 g_unk10a1330_0;

void Calleecde810(Member0_10a1330*, std::uint32_t*);  // callee at 0xcde810, declared only
std::uint64_t Calleecde250(Member0_10a1330*, std::int64_t, std::uint32_t, std::uint8_t);  // callee at 0xcde250, declared only
std::uint32_t Calleecddb50(Member0_10a1330*, std::uint64_t, std::uint32_t);  // callee at 0xcddb50, declared only

// A partial view of the class that owns the function.
class Obj10a1330
{
public:
    std::uint64_t Function10a1330(DataA10a1330* a_arg1);
};
