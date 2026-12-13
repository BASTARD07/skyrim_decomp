// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj94db30, Obj94db30::Function94db30, g_unk94db30_0, g_unk94db30_1, Member0_94db30, Calleefc8e80, g_unk94db30_2, g_unk94db30_3, Member1_94db30, g_unk94db30_4, g_unk94db30_5, Member2_94db30, local, Local94db30, Local94db30::unk00, Local94db30::unk04, Local94db30::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local94db30;

struct Member0_94db30
{
};

struct Member1_94db30
{
};

struct Member2_94db30
{
};

struct Local94db30
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

extern std::uint64_t g_unk94db30_0;
extern Member0_94db30 g_unk94db30_1;
extern std::uint64_t g_unk94db30_2;
extern Member1_94db30 g_unk94db30_3;
extern std::uint64_t g_unk94db30_4;
extern Member2_94db30 g_unk94db30_5;

void Calleefc8e80(std::uint64_t, void*, Local94db30*, std::uint32_t);  // callee at 0xfc8e80, declared only

// A partial view of the class that owns the function.
class Obj94db30
{
public:
    void Function94db30();
};
