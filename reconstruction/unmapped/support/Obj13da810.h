// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13da810, Obj13da810::Function13da810, g_unk13da810_0, Member0_13da810, Callee13da890, local, Local13da810, Local13da810::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13da810;
struct Local13da810;

struct Member0_13da810
{
};

struct Local13da810
{
    std::uint64_t unk00;  // 00
};

extern Member0_13da810 g_unk13da810_0;

void Callee13da890(Obj13da810*, Member0_13da810*, Local13da810*);  // callee at 0x13da890, declared only

// A partial view of the class that owns the function.
class Obj13da810
{
public:
    std::uint64_t Function13da810();
};
