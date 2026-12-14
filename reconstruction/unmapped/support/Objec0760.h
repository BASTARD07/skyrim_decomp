// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec0760, Objec0760::Functionec0760, g_unkec0760_0, Objec0760::unk00, Objec0760::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t (*g_unkec0760_0)(void*);

// A partial view of the class that owns the function.
class Objec0760
{
public:
    std::uint32_t Functionec0760();

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
