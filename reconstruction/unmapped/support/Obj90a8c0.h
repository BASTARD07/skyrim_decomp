// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj90a8c0, Obj90a8c0::Function90a8c0, g_unk90a8c0_0, g_unk90a8c0_1, Callee1b47f0, g_unk90a8c0_2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint8_t g_unk90a8c0_2;
extern std::uint64_t g_unk90a8c0_1;
extern std::uint64_t g_unk90a8c0_0;

void Callee1b47f0(std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x1b47f0, declared only

// A partial view of the class that owns the function.
class Obj90a8c0
{
public:
    void Function90a8c0();
};
