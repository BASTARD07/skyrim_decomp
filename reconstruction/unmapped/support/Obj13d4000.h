// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13d4000, Obj13d4000::Function13d4000, Callee12fc810, Callee12fc600, g_unk13d4000_0, g_unk13d4000_1, Member0_13d4000, Member1_13d4000, Callee13d3190, g_unk13d4000_2, Member2_13d4000, Callee13d3060, local, Local13d4000, Local13d4000::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13d4000;
struct Local13d4000;

struct Member0_13d4000
{
};

struct Member1_13d4000
{
};

struct Member2_13d4000
{
};

struct Local13d4000
{
    std::uint64_t unk00;  // 00
};

extern Member1_13d4000 g_unk13d4000_1;
extern Member0_13d4000 g_unk13d4000_0;
extern Member2_13d4000 g_unk13d4000_2;

std::uint64_t Callee12fc810();  // callee at 0x12fc810, declared only
std::uint64_t Callee12fc600(std::uint64_t);  // callee at 0x12fc600, declared only
void Callee13d3190(Obj13d4000*, Member0_13d4000*, Member1_13d4000*);  // callee at 0x13d3190, declared only
void Callee13d3060(Obj13d4000*, Member2_13d4000*, Local13d4000*);  // callee at 0x13d3060, declared only

// A partial view of the class that owns the function.
class Obj13d4000
{
public:
    void Function13d4000();
};
