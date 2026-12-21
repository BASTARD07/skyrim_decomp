// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona1f9e0, Hosta1f9e0, flag1c0, unk00, g_hosta1f9e0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta1f9e0
{
    std::uint8_t unk00[0x1c0];
    bool flag1c0;
};
static_assert(offsetof(Hosta1f9e0, flag1c0) == 0x1c0, "flag offset");

extern Hosta1f9e0* g_hosta1f9e0;

// Inverts a boolean flag on an external host object.
void Functiona1f9e0();
