// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj128c390, Obj128c390::Function128c390, g_unk128c390_0, Member0_128c390, Callee128b700, g_unk128c390_1, g_unk128c390_2, g_unk128c390_3, g_unk128c390_4, g_unk128c390_5, g_unk128c390_6, g_unk128c390_7, g_unk128c390_8, g_unk128c390_9, g_unk128c390_10, g_unk128c390_11, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj128c390;

struct Member0_128c390
{
};

extern Member0_128c390 g_unk128c390_0;
extern std::uint32_t g_unk128c390_1;
extern std::uint32_t g_unk128c390_2;
extern std::uint32_t g_unk128c390_3;
extern std::uint32_t g_unk128c390_4;
extern std::uint32_t g_unk128c390_5;
extern std::uint32_t g_unk128c390_6;
extern std::uint32_t g_unk128c390_7;
extern std::uint32_t g_unk128c390_8;
extern std::uint32_t g_unk128c390_9;
extern std::uint32_t g_unk128c390_10;
extern std::uint8_t g_unk128c390_11;

void Callee128b700(Member0_128c390*, Obj128c390*);  // callee at 0x128b700, declared only

// A partial view of the class that owns the function.
class Obj128c390
{
public:
    void Function128c390(std::uint32_t a_arg1);
};
