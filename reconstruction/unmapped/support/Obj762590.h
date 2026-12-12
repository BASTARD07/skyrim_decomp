// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj762590, Obj762590::Function762590, g_unk762590_0, g_unk762590_1, Callee931430: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk762590_1;
extern std::uint64_t g_unk762590_0;

void Callee931430(std::uint64_t, std::uint64_t);  // callee at 0x931430, declared only

// A partial view of the class that owns the function.
class Obj762590
{
public:
    void Function762590();
};
