// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj199580, Obj199580::Function199580, g_unk199580_0, Callee205510, Callee19d810, Callee664950: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk199580_0;

void Callee205510(std::uint64_t);  // callee at 0x205510, declared only
std::uint64_t Callee19d810();  // callee at 0x19d810, declared only
void Callee664950(std::uint64_t, std::uint32_t);  // callee at 0x664950, declared only

// A partial view of the class that owns the function.
class Obj199580
{
public:
    void Function199580();
};
