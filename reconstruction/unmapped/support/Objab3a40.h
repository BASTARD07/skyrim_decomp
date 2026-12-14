// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab3a40, Objab3a40::Functionab3a40, g_unkab3a40_0, g_unkab3a40_1, Calleeaa88f0, g_unkab3a40_2, Calleeaa38d0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t g_unkab3a40_0;
extern std::uint32_t g_unkab3a40_2;

extern std::uint64_t (*g_unkab3a40_1)(std::uint32_t);
void Calleeaa88f0(std::uint64_t);  // callee at 0xaa88f0, declared only
void Calleeaa38d0(std::uint32_t);  // callee at 0xaa38d0, declared only

// A partial view of the class that owns the function.
class Objab3a40
{
public:
    std::uint32_t Functionab3a40();
};
