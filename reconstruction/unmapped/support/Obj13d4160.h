// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13d4160, Obj13d4160::Function13d4160, Callee128f330, Callee128f360, g_unk13d4160_0, Member0_13d4160, Callee13d32b0, local, a_arg1, Local13d4160, Local13d4160::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13d4160;
struct Local13d4160;

struct Member0_13d4160
{
};

struct Local13d4160
{
    std::uint64_t unk00;  // 00
};

extern Member0_13d4160 g_unk13d4160_0;

std::uint8_t Callee128f330(std::uint32_t);  // callee at 0x128f330, declared only
std::uint64_t Callee128f360(std::uint32_t);  // callee at 0x128f360, declared only
void Callee13d32b0(Obj13d4160*, Member0_13d4160*, Local13d4160*);  // callee at 0x13d32b0, declared only

// A partial view of the class that owns the function.
class Obj13d4160
{
public:
    void Function13d4160(std::uint32_t a_arg1);
};
