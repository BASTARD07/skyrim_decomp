// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj65dd60, Obj65dd60::Function65dd60, Calleeece070, g_unk65dd60_0, Member0_65dd60, Calleeece650: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_65dd60
{
};

extern Member0_65dd60 g_unk65dd60_0;

void Calleeece070(std::uint32_t);  // callee at 0xece070, declared only
void Calleeece650(Member0_65dd60*);  // callee at 0xece650, declared only

// A partial view of the class that owns the function.
class Obj65dd60
{
public:
    void Function65dd60();
};
