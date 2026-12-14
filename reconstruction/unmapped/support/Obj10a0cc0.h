// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10a0cc0, Obj10a0cc0::Function10a0cc0, g_unk10a0cc0_0, Calleeaaa700, Callee1177a80, a_arg1, Member0_10a0cc0, Obj10a0cc0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10a0cc0;

struct Member0_10a0cc0
{
};

extern Member0_10a0cc0 g_unk10a0cc0_0;

void Calleeaaa700();  // callee at 0xaaa700, declared only
void Callee1177a80(Obj10a0cc0*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Obj10a0cc0
{
public:
    Obj10a0cc0& Function10a0cc0(std::uint32_t a_arg1);

    Member0_10a0cc0* unk00;  // 00
};
