// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj143f540, Obj143f540::Function143f540, g_unk143f540_0, Callee15a97f8, Callee12a1310: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t (*g_unk143f540_0)(std::uint32_t);
void Callee15a97f8(std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only
void Callee12a1310(std::uint64_t);  // callee at 0x12a1310, declared only

// A partial view of the class that owns the function.
class Obj143f540
{
public:
    void Function143f540();
};
