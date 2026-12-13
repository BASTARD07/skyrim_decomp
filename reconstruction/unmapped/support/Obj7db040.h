// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7db040, Obj7db040::Function7db040, Member0_7db040, Callee7daed0, g_unk7db040_0, g_unk7db040_1, g_unk7db040_2, Callee15a743c, a_arg1, Member1_7db040, Obj7db040::unk00, Member2_7db040, Obj7db040::unk08, Obj7db040::unk10, Obj7db040::unk18, Obj7db040::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj7db040;

struct Member0_7db040
{
};

struct Member1_7db040
{
};

struct Member2_7db040
{
};

extern Member2_7db040 g_unk7db040_0;
extern Member1_7db040 g_unk7db040_1;
extern std::uint64_t g_unk7db040_2;

void Callee7daed0(Member0_7db040*);  // callee at 0x7daed0, declared only
void Callee15a743c(Obj7db040*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj7db040
{
public:
    Obj7db040& Function7db040(std::uint32_t a_arg1);

    Member1_7db040* unk00;  // 00
    Member2_7db040* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_7db040 unk20;  // 20
};
