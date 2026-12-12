// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5e8570, Obj5e8570::Function5e8570, Callee154440, g_unk5e8570_0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk5e8570_0;

std::uint64_t Callee154440(std::uint32_t);  // callee at 0x154440, declared only

// A partial view of the class that owns the function.
class Obj5e8570
{
public:
    std::uint32_t Function5e8570();
};
