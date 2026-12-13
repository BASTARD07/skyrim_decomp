// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf0ce90, Objf0ce90::Functionf0ce90, g_unkf0ce90_0, g_unkf0ce90_1, g_unkf0ce90_2, g_unkf0ce90_3, Member0_f0ce90, value, Calleef0ced0, g_unkf0ce90_4, Member1_f0ce90: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_f0ce90
{
};

struct Member1_f0ce90
{
};

extern std::uint8_t g_unkf0ce90_4;
extern Member1_f0ce90 g_unkf0ce90_1;
extern Member1_f0ce90* g_unkf0ce90_0;
extern Member0_f0ce90 g_unkf0ce90_3;
extern Member0_f0ce90* g_unkf0ce90_2;

void Calleef0ced0();  // callee at 0xf0ced0, declared only

// A partial view of the class that owns the function.
class Objf0ce90
{
public:
    Member0_f0ce90* Functionf0ce90();
};
