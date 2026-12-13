// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13beae0, Obj13beae0::Function13beae0, g_unk13beae0_0, Obj13beae0::unk00, PtrA13beae0, PtrA13beae0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA13beae0;

struct PtrA13beae0
{
    std::uint8_t unk00;  // 00
};

extern PtrA13beae0* (*g_unk13beae0_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj13beae0
{
public:
    void Function13beae0();

    std::uint8_t unk00;  // 00
};
