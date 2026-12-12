// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfdcc30, Objfdcc30::Functionfdcc30, g_unkfdcc30_0, g_unkfdcc30_1, Member0_fdcc30, Calleefdcc60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objfdcc30;

struct Member0_fdcc30
{
};

extern std::uint8_t g_unkfdcc30_0;
extern Member0_fdcc30 g_unkfdcc30_1;

void Calleefdcc60(Objfdcc30*, Member0_fdcc30*, std::uint32_t);  // callee at 0xfdcc60, declared only

// A partial view of the class that owns the function.
class Objfdcc30
{
public:
    void Functionfdcc30();
};
