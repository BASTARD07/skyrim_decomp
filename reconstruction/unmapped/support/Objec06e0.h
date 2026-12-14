// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec06e0, Objec06e0::Functionec06e0, g_unkec06e0_0, g_unkec06e0_1, Calleeec4de0, Objec06e0::unk00, Objec06e0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t (*g_unkec06e0_0)(void*);
extern std::uint32_t (*g_unkec06e0_1)();
std::uint32_t Calleeec4de0(std::uint32_t);  // callee at 0xec4de0, declared only

// A partial view of the class that owns the function.
class Objec06e0
{
public:
    std::uint32_t Functionec06e0();

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
