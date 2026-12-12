// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9a8730, Obj9a8730::Function9a8730, g_unk9a8730_0, Calleeceece0, Calleecefed0, g_unk9a8730_1, Calleeceee40, g_unk9a8730_2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk9a8730_0;
extern std::uint8_t g_unk9a8730_2;
extern std::uint64_t g_unk9a8730_1;

void Calleeceece0(std::uint64_t);  // callee at 0xceece0, declared only
void Calleecefed0(std::uint64_t);  // callee at 0xcefed0, declared only
void Calleeceee40(std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0xceee40, declared only

// A partial view of the class that owns the function.
class Obj9a8730
{
public:
    void Function9a8730();
};
