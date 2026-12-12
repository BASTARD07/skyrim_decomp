// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfdcc00, Objfdcc00::Functionfdcc00, g_unkfdcc00_0, g_unkfdcc00_1, Member0_fdcc00, Calleefdcc60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objfdcc00;

struct Member0_fdcc00
{
};

extern std::uint8_t g_unkfdcc00_0;
extern Member0_fdcc00 g_unkfdcc00_1;

void Calleefdcc60(Objfdcc00*, Member0_fdcc00*, std::uint32_t);  // callee at 0xfdcc60, declared only

// A partial view of the class that owns the function.
class Objfdcc00
{
public:
    void Functionfdcc00();
};
