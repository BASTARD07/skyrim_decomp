// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7cd870, Obj7cd870::Function7cd870, Callee6e49e0, Callee6a4a10, g_unk7cd870_0, Callee668780, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk7cd870_0;

std::uint8_t Callee6e49e0();  // callee at 0x6e49e0, declared only
void Callee6a4a10(std::uint64_t, std::uint32_t);  // callee at 0x6a4a10, declared only
void Callee668780(std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0x668780, declared only

// A partial view of the class that owns the function.
class Obj7cd870
{
public:
    bool Function7cd870(std::uint64_t a_arg1);
};
