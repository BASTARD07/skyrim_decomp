// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj793440, Obj793440::Function793440, g_unk793440_0, g_unk793440_1, g_unk793440_2, Callee15a743c, a_arg1, Member0_793440, Obj793440::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj793440;

struct Member0_793440
{
};

extern Member0_793440 g_unk793440_1;
extern std::uint64_t g_unk793440_0;
extern std::uint64_t g_unk793440_2;

void Callee15a743c(Obj793440*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj793440
{
public:
    Obj793440& Function793440(std::uint8_t a_arg1);

    Member0_793440* unk00;  // 00
};
