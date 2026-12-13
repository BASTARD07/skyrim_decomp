// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13da7f0, Obj13da7f0::Function13da7f0, a_arg0, g_unk13da7f0_0, Callee2d6b20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern const char g_unk13da7f0_0[];

void Callee2d6b20(const char*, const char*, std::uint64_t*);  // callee at 0x2d6b20, declared only

// A partial view of the class that owns the function.
class Obj13da7f0
{
public:
    static std::uint64_t Function13da7f0(const char* a_arg0);
};
