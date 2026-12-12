// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4cf1e0, Obj4cf1e0::Function4cf1e0, g_unk4cf1e0_0, Callee4cf210: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj4cf1e0;

extern std::uint64_t g_unk4cf1e0_0;

void Callee4cf210(std::uint64_t, Obj4cf1e0*);  // callee at 0x4cf210, declared only

// A partial view of the class that owns the function.
class Obj4cf1e0
{
public:
    std::uint32_t Function4cf1e0();
};
