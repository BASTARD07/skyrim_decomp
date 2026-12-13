// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6652d0, Obj6652d0::Function6652d0, g_unk6652d0_0, Member0_6652d0, Calleeebfdc0, Calleecde9c0, Member1_6652d0, Obj6652d0::unk00, Obj6652d0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6652d0;

struct Member0_6652d0
{
};

struct Member1_6652d0
{
};

extern Member1_6652d0 g_unk6652d0_0;

void Calleeebfdc0(Member0_6652d0*);  // callee at 0xebfdc0, declared only
void Calleecde9c0(Obj6652d0*);  // callee at 0xcde9c0, declared only

// A partial view of the class that owns the function.
class Obj6652d0
{
public:
    void Function6652d0();

    Member1_6652d0* unk00;  // 00
    Member0_6652d0 unk08;  // 08
};
