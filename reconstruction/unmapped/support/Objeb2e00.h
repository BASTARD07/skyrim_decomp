// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeb2e00, Objeb2e00::Functioneb2e00, g_unkeb2e00_0, g_unkeb2e00_1, Member0_eb2e00, Member1_eb2e00, Callee62e600, g_unkeb2e00_2, g_unkeb2e00_3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_eb2e00
{
};

struct Member1_eb2e00
{
};

extern Member1_eb2e00 g_unkeb2e00_1;
extern Member0_eb2e00 g_unkeb2e00_0;

void Callee62e600(Member0_eb2e00*, Member1_eb2e00*);  // callee at 0x62e600, declared only
extern std::uint32_t (*g_unkeb2e00_2)();
extern void (*g_unkeb2e00_3)();

// A partial view of the class that owns the function.
class Objeb2e00
{
public:
    void Functioneb2e00();
};
