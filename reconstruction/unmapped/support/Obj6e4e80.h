// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6e4e80, Obj6e4e80::Function6e4e80, Calleeec1d30, g_unk6e4e80_0, Callee1169d20, Callee116aa10, Callee992740, Callee9928f0, g_unk6e4e80_1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint8_t g_unk6e4e80_1;
extern std::uint64_t g_unk6e4e80_0;

void Calleeec1d30(std::uint32_t);  // callee at 0xec1d30, declared only
void Callee1169d20(std::uint64_t);  // callee at 0x1169d20, declared only
void Callee116aa10(std::uint64_t);  // callee at 0x116aa10, declared only
std::uint64_t Callee992740();  // callee at 0x992740, declared only
void Callee9928f0(std::uint64_t);  // callee at 0x9928f0, declared only

// A partial view of the class that owns the function.
class Obj6e4e80
{
public:
    void Function6e4e80();
};
