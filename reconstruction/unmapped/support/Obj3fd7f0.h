// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3fd7f0, Obj3fd7f0::Function3fd7f0, g_unk3fd7f0_0, Callee1048b20, g_unk3fd7f0_1, g_unk3fd7f0_2, g_unk3fd7f0_3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t g_unk3fd7f0_0;
extern std::uint8_t g_unk3fd7f0_1;
extern std::uint8_t g_unk3fd7f0_2;
extern std::uint8_t g_unk3fd7f0_3;

void Callee1048b20(std::uint32_t);  // callee at 0x1048b20, declared only

// A partial view of the class that owns the function.
class Obj3fd7f0
{
public:
    void Function3fd7f0();
};
