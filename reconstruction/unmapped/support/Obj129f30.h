// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj129f30, Obj129f30::Function129f30, Callee129f50, g_unk129f30_0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint8_t g_unk129f30_0;

void Callee129f50();  // callee at 0x129f50, declared only

// A partial view of the class that owns the function.
class Obj129f30
{
public:
    void Function129f30();
};
