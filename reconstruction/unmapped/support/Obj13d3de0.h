// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13d3de0, Obj13d3de0::Function13d3de0, Callee12fc810, Callee12fc9a0, g_unk13d3de0_0, g_unk13d3de0_1, g_unk13d3de0_2, Member0_13d3de0, Callee13d32b0, g_unk13d3de0_3, local, Local13d3de0, Local13d3de0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13d3de0;
struct Local13d3de0;

struct Member0_13d3de0
{
};

struct Local13d3de0
{
    std::uint64_t unk00;  // 00
};

extern std::uint64_t g_unk13d3de0_3;
extern Member0_13d3de0 g_unk13d3de0_2;
extern std::uint64_t g_unk13d3de0_1;
extern std::uint64_t g_unk13d3de0_0;

std::uint64_t Callee12fc810();  // callee at 0x12fc810, declared only
std::uint32_t Callee12fc9a0(std::uint64_t);  // callee at 0x12fc9a0, declared only
void Callee13d32b0(Obj13d3de0*, Member0_13d3de0*, Local13d3de0*);  // callee at 0x13d32b0, declared only

// A partial view of the class that owns the function.
class Obj13d3de0
{
public:
    void Function13d3de0();
};
