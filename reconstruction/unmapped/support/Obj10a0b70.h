// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10a0b70, Obj10a0b70::Function10a0b70, g_unk10a0b70_0, g_unk10a0b70_1, Callee10687d0, Callee15a743c, a_arg1, Member0_10a0b70, Obj10a0b70::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10a0b70;

struct Member0_10a0b70
{
};

extern Member0_10a0b70 g_unk10a0b70_0;
extern std::uint64_t g_unk10a0b70_1;

void Callee10687d0();  // callee at 0x10687d0, declared only
void Callee15a743c(Obj10a0b70*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj10a0b70
{
public:
    Obj10a0b70& Function10a0b70(std::uint32_t a_arg1);

    Member0_10a0b70* unk00;  // 00
};
