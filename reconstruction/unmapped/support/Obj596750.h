// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj596750, Obj596750::Function596750, g_unk596750_0, Callee597520, Callee5985d0, Callee597d50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk596750_0;

void Callee597520();  // callee at 0x597520, declared only
void Callee5985d0();  // callee at 0x5985d0, declared only
void Callee597d50();  // callee at 0x597d50, declared only

// A partial view of the class that owns the function.
class Obj596750
{
public:
    void Function596750();
};
