// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcb2310, Objcb2310::Functioncb2310, Calleecb20b0, Calleecb2040, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcb2310;

float Calleecb20b0(Objcb2310*);  // callee at 0xcb20b0, declared only
void Calleecb2040(Objcb2310*, std::uint64_t, float);  // callee at 0xcb2040, declared only

// A partial view of the class that owns the function.
class Objcb2310
{
public:
    std::uint64_t Functioncb2310(std::uint64_t a_arg1);
};
