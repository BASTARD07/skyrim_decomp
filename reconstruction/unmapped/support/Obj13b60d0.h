// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13b60d0, Obj13b60d0::Function13b60d0, g_unk13b60d0_0, Callee1436220, g_unk13b60d0_1, a_arg1, a_arg2, a_arg3, Obj13b60d0::unk00, Member0_13b60d0, Obj13b60d0::unk08, DataB13b60d0, DataB13b60d0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB13b60d0;

struct Member0_13b60d0
{
};

struct DataB13b60d0
{
    void* unk00;  // 00
};

extern Member0_13b60d0 g_unk13b60d0_1;

extern std::uint64_t (*g_unk13b60d0_0)(std::uint32_t);
std::uint64_t Callee1436220(std::uint64_t, std::uint64_t, void*, std::uint64_t);  // callee at 0x1436220, declared only

// A partial view of the class that owns the function.
class Obj13b60d0
{
public:
    Obj13b60d0& Function13b60d0(std::uint64_t a_arg1, DataB13b60d0* a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    Member0_13b60d0* unk08;  // 08
};
