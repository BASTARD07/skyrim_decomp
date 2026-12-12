// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13da7f0, Obj13da7f0::Function13da7f0, g_unk13da7f0_0, Member0_13da7f0, Callee2d6b20, local, Local13da7f0, Local13da7f0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13da7f0;
struct Local13da7f0;

struct Member0_13da7f0
{
};

struct Local13da7f0
{
    std::uint64_t unk00;  // 00
};

extern Member0_13da7f0 g_unk13da7f0_0;

void Callee2d6b20(Obj13da7f0*, Member0_13da7f0*, Local13da7f0*);  // callee at 0x2d6b20, declared only

// A partial view of the class that owns the function.
class Obj13da7f0
{
public:
    std::uint64_t Function13da7f0();
};
