// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcb8810, Objcb8810::Functioncb8810, Calleecb8400, Calleecb88b0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcb8810;

void Calleecb8400(std::uint64_t, Objcb8810*);  // callee at 0xcb8400, declared only
void Calleecb88b0(std::uint64_t, std::uint64_t);  // callee at 0xcb88b0, declared only

// A partial view of the class that owns the function.
class Objcb8810
{
public:
    std::uint64_t Functioncb8810(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
