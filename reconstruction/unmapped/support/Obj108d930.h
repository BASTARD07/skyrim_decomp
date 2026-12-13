// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj108d930, Obj108d930::Function108d930, g_unk108d930_0, g_unk108d930_1, Callee106ae50, Callee15a743c, a_arg1, Member0_108d930, Obj108d930::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj108d930;

struct Member0_108d930
{
};

extern Member0_108d930 g_unk108d930_0;
extern std::uint32_t g_unk108d930_1;

void Callee106ae50();  // callee at 0x106ae50, declared only
void Callee15a743c(Obj108d930*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj108d930
{
public:
    Obj108d930& Function108d930(std::uint32_t a_arg1);

    Member0_108d930* unk00;  // 00
};
